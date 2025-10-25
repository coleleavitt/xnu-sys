use std::env;
use std::path::PathBuf;

fn main() {
    println!("cargo:rerun-if-changed=build.rs");
    println!("cargo:rerun-if-changed=wrapper.h");
    println!("cargo:rerun-if-changed=xnu_private.h");

    let target = env::var("TARGET").unwrap();

    // Only generate bindings for Apple platforms
    if !target.contains("apple") {
        panic!("xnu-sys can only be built for Apple platforms (iOS, macOS, etc.)");
    }

    // Get paths
    let manifest_dir = env::var("CARGO_MANIFEST_DIR").unwrap();

    // XNU kernel headers from git submodule
    let xnu_submodule_path = format!("{}/submodules/xnu", manifest_dir);

    // iOS SDK from ios-sys dependency
    let home_dir = env::var("HOME").expect("HOME not set");
    let sdk_full_path = format!("{}/.cargo/git/checkouts/ios-sys-5a0a98e42d081e72/af873b2/submodules/sdks/iPhoneOS16.5.sdk", home_dir);

    println!("cargo:rerun-if-changed={}/usr/include/mach", sdk_full_path);
    println!("cargo:rerun-if-changed={}/usr/include/sys", sdk_full_path);
    println!("cargo:rerun-if-changed={}/osfmk/mach", xnu_submodule_path);
    println!("cargo:rerun-if-changed={}/bsd/sys", xnu_submodule_path);
    println!("cargo:rerun-if-changed=submodules/xnu");

    // Configure bindgen
    let bindings = bindgen::Builder::default()
        // Input wrapper header
        .header("wrapper.h")

        // Set target and SDK (SDK contains comprehensive XNU headers)
        .clang_arg(format!("--target={}", target))
        .clang_arg(format!("-isysroot{}", sdk_full_path))
        .clang_arg(format!("-I{}/usr/include", sdk_full_path))

        // Parse options
        .parse_callbacks(Box::new(bindgen::CargoCallbacks::new()))

        // NO ALLOWLIST - Generate EVERYTHING from ALL headers
        // Formatting
        .use_core()
        .ctypes_prefix("::core::ffi")
        .derive_default(true)
        .derive_debug(true)
        .derive_copy(true)
        .derive_eq(true)
        .size_t_is_usize(true)

        // Generate the bindings
        .generate()
        .expect("Unable to generate bindings");

    // Write the bindings to $OUT_DIR/bindings.rs
    let out_path = PathBuf::from(env::var("OUT_DIR").unwrap());
    bindings
        .write_to_file(out_path.join("bindings.rs"))
        .expect("Couldn't write bindings!");

    println!("cargo:warning=xnu-sys: Generated XNU kernel bindings from iOS SDK headers");
}
