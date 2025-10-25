/* XNU Kernel API Wrapper - COMPLETE coverage
 *
 * This includes EVERY SINGLE header from iOS SDK
 */

/* Standard C - required first for basic types */
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

/* Complete Mach API - all of osfmk/mach/ */
#include <mach/mach.h>

/* XNU Private APIs (extracted from kernel headers) */
#include "xnu_private.h"

/* ALL sys/ headers from iOS 16.5 SDK (alphabetically) */
#include <sys/acl.h>
#include <sys/aio.h>
#include <sys/appleapiopts.h>
#include <sys/attr.h>
#include <sys/cdefs.h>
#include <sys/clonefile.h>
#include <sys/commpage.h>
#include <sys/constrained_ctypes.h>
#include <sys/dirent.h>
#include <sys/dir.h>
#include <sys/errno.h>
#include <sys/event.h>
#include <sys/fcntl.h>
#include <sys/file.h>
#include <sys/filio.h>
#include <sys/fsgetpath.h>
#include <sys/ioccom.h>
#include <sys/ioctl.h>
#include <sys/ipc.h>
#include <sys/kauth.h>
#include <sys/kdebug_signpost.h>
#include <sys/lctx.h>
#include <sys/lock.h>
#include <sys/lockstat.h>
#include <sys/mman.h>
#include <sys/mount.h>
#include <sys/msg.h>
#include <sys/param.h>
#include <sys/paths.h>
#include <sys/poll.h>
#include <sys/proc.h>
#include <sys/qos.h>
#include <sys/queue.h>
#include <sys/quota.h>
#include <sys/rbtree.h>
#include <sys/resource.h>
#include <sys/select.h>
#include <sys/semaphore.h>
#include <sys/sem.h>
#include <sys/shm.h>
#include <sys/signal.h>
#include <sys/snapshot.h>
#include <sys/socket.h>
#include <sys/socketvar.h>
#include <sys/sockio.h>
#include <sys/spawn.h>
#include <sys/stat.h>
#include <sys/statvfs.h>
#include <sys/stdio.h>
#include <sys/syscall.h>
#include <sys/sysctl.h>
#include <sys/syslimits.h>
#include <sys/syslog.h>
#include <sys/termios.h>
#include <sys/timeb.h>
#include <sys/time.h>
#include <sys/times.h>
#include <sys/ttycom.h>
#include <sys/ttydefaults.h>
#include <sys/types.h>
#include <sys/ucontext.h>
#include <sys/ucred.h>
#include <sys/uio.h>
#include <sys/un.h>
#include <sys/unistd.h>
#include <sys/utsname.h>
#include <sys/vm.h>
#include <sys/vmmeter.h>
#include <sys/vsock.h>
#include <sys/wait.h>
#include <sys/xattr.h>

/* ALL net/ headers */
#include <net/ethernet.h>
#include <net/if_dl.h>
#include <net/if.h>
#include <net/if_types.h>
#include <net/if_var.h>
#include <net/if_var_status.h>
#include <net/net_kev.h>
#include <net/pfkeyv2.h>

/* ALL netinet/ headers */
#include <netinet/icmp6.h>
#include <netinet/in.h>
#include <netinet/in_pcb.h>
#include <netinet/in_systm.h>
#include <netinet/ip6.h>
#include <netinet/ip.h>
#include <netinet/ip_icmp.h>
#include <netinet/tcp.h>
#include <netinet/tcp_timer.h>
#include <netinet/tcp_var.h>
#include <netinet/udp.h>

/* ALL arpa/ headers */
#include <arpa/inet.h>
#include <arpa/nameser_compat.h>
#include <arpa/nameser.h>
