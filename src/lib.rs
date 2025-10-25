//! Raw FFI bindings to XNU kernel APIs
//!
//! This crate provides low-level, unsafe Rust bindings to the XNU (Darwin) kernel APIs
//! for iOS and macOS. XNU is the kernel used by Apple's operating systems.
//!
//! # Coverage
//!
//! - **Mach VM**: Virtual memory management (mach_vm_*)
//! - **Mach IPC**: Inter-process communication (mach_msg, mach_port_*)
//! - **Task/Thread**: Process and thread management (task_*, thread_*)
//! - **BSD**: BSD-layer syscalls (ptrace, proc_*, sysctl)
//!
//! # Code Generation
//!
//! These bindings are **automatically generated** from XNU kernel headers in the iOS SDK
//! using `bindgen`. This ensures accuracy and completeness compared to manual declarations.
//!
//! # Safety
//!
//! All functions in this crate are `unsafe` because they directly interact with kernel memory
//! and can cause undefined behavior if used incorrectly.
//!
//! # Links
//!
//! - [XNU Source](https://github.com/apple-oss-distributions/xnu)
//! - [Mach Documentation](https://developer.apple.com/library/archive/documentation/Darwin/Conceptual/KernelProgramming/)

#![no_std]
#![allow(non_upper_case_globals)]
#![allow(non_camel_case_types)]
#![allow(non_snake_case)]
#![allow(dead_code)]
#![allow(improper_ctypes)]
#![allow(clippy::all)]
#![allow(unpredictable_function_pointer_comparisons)]
#![allow(unnecessary_transmutes)]

// Include the bindgen-generated bindings
include!(concat!(env!("OUT_DIR"), "/bindings.rs"));

#[cfg(test)]
mod tests {
    use ios_sys::mach::{KERN_SUCCESS, MACH_PORT_NULL};
    use super::*;

    #[test]
    fn test_constants() {
        unsafe {
            assert_eq!(KERN_SUCCESS, 0);
            assert_eq!(MACH_PORT_NULL, 0);
        }
    }
}
