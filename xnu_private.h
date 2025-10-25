/* XNU Private API Userspace Definitions
 *
 * This file contains definitions extracted from XNU kernel headers
 * that are safe for userspace use but not in the public iOS SDK.
 *
 * Sources:
 * - osfmk/kern/cs_blobs.h - Code signing status flags
 * - bsd/sys/codesign.h - Code signing operations and functions
 *
 * These APIs are available on jailbroken iOS devices and in kernel development.
 */

#ifndef XNU_PRIVATE_H
#define XNU_PRIVATE_H

#include <sys/types.h>
#include <sys/cdefs.h>

/* ============================================================================
 * Code Signing Status Flags (from osfmk/kern/cs_blobs.h)
 * ============================================================================
 */

#define CS_VALID                    0x00000001  /* dynamically valid */
#define CS_ADHOC                    0x00000002  /* ad hoc signed */
#define CS_GET_TASK_ALLOW           0x00000004  /* has get-task-allow entitlement */
#define CS_INSTALLER                0x00000008  /* has installer entitlement */
#define CS_FORCED_LV                0x00000010  /* Library Validation required */
#define CS_INVALID_ALLOWED          0x00000020  /* Page invalidation allowed */
#define CS_HARD                     0x00000100  /* don't load invalid pages */
#define CS_KILL                     0x00000200  /* kill process if invalid */
#define CS_CHECK_EXPIRATION         0x00000400  /* force expiration checking */
#define CS_RESTRICT                 0x00000800  /* tell dyld to treat restricted */
#define CS_ENFORCEMENT              0x00001000  /* require enforcement */
#define CS_REQUIRE_LV               0x00002000  /* require library validation */
#define CS_ENTITLEMENTS_VALIDATED   0x00004000  /* entitlements validated */
#define CS_NVRAM_UNRESTRICTED       0x00008000  /* unrestricted NVRAM */
#define CS_RUNTIME                  0x00010000  /* hardened runtime */
#define CS_LINKER_SIGNED            0x00020000  /* linker signed */
#define CS_ALLOWED_MACHO            0x00ffffe
#define CS_EXEC_SET_HARD            0x00100000  /* set HARD on exec */
#define CS_EXEC_SET_KILL            0x00200000  /* set KILL on exec */
#define CS_EXEC_SET_ENFORCEMENT     0x00400000  /* set ENFORCEMENT on exec */
#define CS_EXEC_INHERIT_SIP         0x00800000  /* inherit SIP on exec */
#define CS_KILLED                   0x01000000  /* killed for invalidity */
#define CS_NO_UNTRUSTED_HELPERS     0x02000000  /* no non-platform dyld */
#define CS_DYLD_PLATFORM            CS_NO_UNTRUSTED_HELPERS
#define CS_PLATFORM_BINARY          0x04000000  /* platform binary */
#define CS_PLATFORM_PATH            0x08000000  /* platform by path */
#define CS_DEBUGGED                 0x10000000  /* debugged */
#define CS_SIGNED                   0x20000000  /* has signature */
#define CS_DEV_CODE                 0x40000000  /* dev signed */
#define CS_DATAVAULT_CONTROLLER     0x80000000  /* data vault controller */

/* ============================================================================
 * Code Signing Operations (from bsd/sys/codesign.h)
 * ============================================================================
 */

#define CS_OPS_STATUS               0   /* return status */
#define CS_OPS_MARKINVALID          1   /* invalidate process */
#define CS_OPS_MARKHARD             2   /* set HARD flag */
#define CS_OPS_MARKKILL             3   /* set KILL flag */
#define CS_OPS_CDHASH               5   /* get code directory hash */
#define CS_OPS_PIDOFFSET            6   /* get offset of active Mach-O */
#define CS_OPS_ENTITLEMENTS_BLOB    7   /* get entitlements blob */
#define CS_OPS_MARKRESTRICT         8   /* set RESTRICT flag */
#define CS_OPS_SET_STATUS           9   /* set codesign flags */
#define CS_OPS_BLOB                 10  /* get codesign blob */
#define CS_OPS_IDENTITY             11  /* get codesign identity */
#define CS_OPS_CLEARINSTALLER       12  /* clear INSTALLER flag */
#define CS_OPS_CLEARPLATFORM        13  /* clear platform binary */
#define CS_OPS_TEAMID               14  /* get team id */
#define CS_OPS_CLEAR_LV             15  /* clear library validation */
#define CS_OPS_DER_ENTITLEMENTS_BLOB 16 /* get DER entitlements */
#define CS_OPS_VALIDATION_CATEGORY  17  /* get validation category */

/* ============================================================================
 * Code Signing Functions (from bsd/sys/codesign.h)
 * ============================================================================
 */

__BEGIN_DECLS

/**
 * csops - Perform code signing operations
 * @pid: Process ID to operate on
 * @ops: Operation to perform (CS_OPS_*)
 * @useraddr: Pointer to operation-specific data
 * @usersize: Size of data buffer
 * @return: 0 on success, -1 on error (errno set)
 */
int csops(pid_t pid, unsigned int ops, void *useraddr, size_t usersize);

/**
 * csops_audittoken - Perform code signing operations with audit token
 * @pid: Process ID to operate on
 * @ops: Operation to perform (CS_OPS_*)
 * @useraddr: Pointer to operation-specific data
 * @usersize: Size of data buffer
 * @token: Audit token for authorization
 * @return: 0 on success, -1 on error (errno set)
 */
int csops_audittoken(pid_t pid, unsigned int ops, void *useraddr, size_t usersize, audit_token_t *token);

__END_DECLS

#endif /* XNU_PRIVATE_H */
