PORTNAME=	xlibre-xf86-video-vmware
DISTVERSION=	25.0.1-rc1
PORTREVISION=	1
CATEGORIES=	x11-drivers

MAINTAINER=	b-aazbsd@proton.me
COMMENT=	XLibre vmware display driver
WWW=		https://github.com/X11Libre/xf86-video-vmware/

LICENSE=	MIT
LICENSE_FILE=	${WRKSRC}/COPYING

USES=		xlibre-cat:driver

LIB_DEPENDS+=	libdrm.so:graphics/libdrm

ONLY_FOR_ARCHS=	amd64
ONLY_FOR_ARCHS_REASON=	vmware gfx protocol is only supported on x86-compatible architectures

CONFIGURE_ARGS=	--without-libudev

.include <bsd.port.mk>
