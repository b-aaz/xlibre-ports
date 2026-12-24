--- hw/xfree86/os-support/bsd/bsd_init.c.orig	2026-12-24 00:22:31 UTC
+++ hw/xfree86/os-support/bsd/bsd_init.c
@@ -29,6 +29,7 @@
 #include <stdbool.h>
 #include <stdlib.h>
 #include <errno.h>
+#include <termios.h>
 
 #include "os/cmdline.h"
 #include "os/osdep.h"
@@ -48,6 +49,8 @@ int initialVT = -1;
 
 #if defined (SYSCONS_SUPPORT) || defined (PCVT_SUPPORT)
 int initialVT = -1;
+struct termios	og_tty_attr;	/* TTY state to restore */
+int		og_tty_mode;	/* KBD mode to restore */
 #endif
 
 #ifdef SYSCONS_SUPPORT
@@ -141,6 +144,29 @@ void xf86_bsd_acquire_vt(void)
 
     if (ioctl(xf86Info.consoleFd, KDSETMODE, KD_GRAPHICS) < 0)
         FatalError("xf86OpenConsole: KDSETMODE KD_GRAPHICS failed");
+
+
+    struct termios nTty;
+
+    tcgetattr(xf86Info.consoleFd, &og_tty_attr);
+    ioctl(xf86Info.consoleFd, KDGKBMODE, &og_tty_mode);
+
+    /* disable special keys */
+    if (ioctl(xf86Info.consoleFd, KDSKBMODE, K_RAW) < 0) {
+        FatalError("xf86OpenConsole: KDSKBMODE K_RAW failed (%s)",
+                   strerror(errno));
+    }
+
+    nTty = og_tty_attr;
+    nTty.c_iflag = IGNPAR | IGNBRK;
+    nTty.c_oflag = 0;
+    nTty.c_cflag = CREAD | CS8;
+    nTty.c_lflag = 0;
+    nTty.c_cc[VTIME] = 0;
+    nTty.c_cc[VMIN] = 1;
+    cfsetispeed(&nTty, 9600);
+    cfsetospeed(&nTty, 9600);
+    tcsetattr(xf86Info.consoleFd, TCSANOW, &nTty);
 }
 
 void
