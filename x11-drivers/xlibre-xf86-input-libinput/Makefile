PORTNAME=	xlibre-xf86-input-libinput
DISTVERSION=	25.0.2-rc2
CATEGORIES=	x11-drivers

MAINTAINER=	b-aazbsd@proton.me
COMMENT=	XLibre libinput input driver
WWW=		https://github.com/X11Libre/xf86-input-libinput/

LICENSE=	MIT # various styles
LICENSE_FILE=	${WRKSRC}/COPYING

USES=		pathfix xlibre-cat:driver

BUILD_DEPENDS=	${LOCALBASE}/include/linux/input.h:devel/evdev-proto
LIB_DEPENDS=	libinput.so:x11/libinput

.include <bsd.port.mk>
