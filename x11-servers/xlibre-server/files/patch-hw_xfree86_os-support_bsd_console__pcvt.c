--- hw/xfree86/os-support/bsd/console_pcvt.c.orig	2026-12-23 23:51:28 UTC
+++ hw/xfree86/os-support/bsd/console_pcvt.c
@@ -21,6 +21,7 @@
 #if defined(__FreeBSD__) || defined(__DragonFly__)
 #include <sys/consio.h>
 #include <sys/kbio.h>
+#include <termios.h>
 #endif
 
 #include "xf86Priv.h"
@@ -35,10 +36,18 @@
 #endif
 #define PCVT_CONSOLE_MODE O_RDWR|O_NDELAY
 
+extern struct termios	og_tty_attr;	/* TTY state to restore */
+extern int 		og_tty_mode;	/* KBD mode to restore */
+
 void xf86_console_pcvt_close(void)
 {
     struct vt_mode VT = { 0 };
-    ioctl(xf86Info.consoleFd, KDSETMODE, KD_TEXT);  /* Back to text mode */
+    /* Back to text mode */
+    ioctl(xf86Info.consoleFd, KDSETMODE, KD_TEXT);
+    /* Restoring TTY keyboard mode */
+    ioctl(xf86Info.consoleFd, KDSKBMODE, og_tty_mode);
+    /* Restoring TTY attrs */
+    tcsetattr(xf86Info.consoleFd, TCSANOW, &og_tty_attr);
     if (ioctl(xf86Info.consoleFd, VT_GETMODE, &VT) != -1) {
         VT.mode = VT_AUTO;
         ioctl(xf86Info.consoleFd, VT_SETMODE, &VT); /* dflt vt handling */
