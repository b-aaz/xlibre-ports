PORTNAME=	xlibre-ephyr
DISTVERSION=	${XLIBRE_VER}
CATEGORIES=	x11-servers

MAINTAINER=	b-aazbsd@proton.me
COMMENT=	XLibre Xephyr server
WWW=		https://github.com/X11Libre/xserver/

LICENSE=	MIT

CONFLICTS_INSTALL=	xephyr

USES+=		xlibre-cat:server

USE_XORG+=xcb

USE_GL+=	gbm

MESON_ARGS+=	-Dglamor=true
LIB_DEPENDS+=	libepoxy.so:graphics/libepoxy

LIB_DEPENDS+=	libxcb-render-util.so:x11/xcb-util-renderutil \
		libxcb-image.so:x11/xcb-util-image \
		libxcb-icccm.so:x11/xcb-util-wm \
		libxcb-keysyms.so:x11/xcb-util-keysyms \
		libxcb-util.so:x11/xcb-util

PLIST_FILES=	share/man/man1/Xkdrive.1.gz

.include "../xlibre-server/Makefile.common"
