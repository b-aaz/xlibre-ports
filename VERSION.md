
2026.12.23.1
# Merry Christmas!
## Special solstice branch swap!
- !!! New port; Xsixel an Xserver that renders to a SIXEL-capable terminal. !!!
- Moved to (beta) Xserver release 25.3.0.
  (New 25.3.X branch.)
- Moved vmware to release candidate 25.0.1-rc1.
  (included small but important fixes, deemed it better to use the RC.)
- Moved amdgpu to release 25.1.3.
- Moved libinput to release 25.0.2.
  (promotion of -rc2)

2026.12.10.1

- Moved to (beta) Xserver release 25.2.4.


2026.12.06.1
- Made release note commit logs use the full SHA of the branch head's commit
  instead of just the branch ref, to make their links to the compare page
  consistent over time.
- Moved to (beta) Xserver release candidate 25.2.4-rc2.
  Fixed many of the patch files to work with new upstream changes.
  Enabled seatd on DFBSD.
  Enabled the Xkdrive man page for xlibre-ephyr.
  Fixed Mesa dependencies.
  And more that can be read on the commit message.
- (Fix) Moved scfb to release candidate 25.0.1-rc1.
  This is a fix of the last move to 25.0.1-rc1, this time it was done properly
  with the help of the added support for release candidates.
- Moved libinput to release candidate 25.0.2-rc2.
- Added support for release candidates for all ports.
  This commit moved all non-meta-ports to use DISTVERSION instead of
  PORTVERSION and added support for using versions ending in -rc for both
  servers and drivers.  The resulting packages of release candidates will have
  a '.r`num`' version suffix.


2026.11.19.1

- Removed the bellow-mentioned servers' hotfixes not intended for this beta
  branch.
- Fixed the capitalization of XLibre in server package's comments.
- Moved libinput to latest commit to include fixes from upstream.
- The plasma6-plasma-desktop port/directory is gone, replaced in functionality
  with `.ci/xlibre-kde-fixer.sh`
- Moved scfb to latest minor release (candidate) 25.0.1-rc1, for new DFBSD
  feature additions and man-page fixes.
- Added upstream hotfixes for fixing an ABI breakage and a segfault scenario to
  servers.
- Updated xlibre-cat.mk with some new changes from xorg-cat.mk and removed the
  USEless USE of tar:xz from our ports.
- Moved intel to latest minor release 25.0.3.
- Moved ast to latest minor release 25.0.1.


2026.11.16

- Moved to (beta) Xserver release 25.2.3.
- Forced pushed and fixed some mistakes I made in git history, unified branch
  histories.
- Fixed a tiny bug with dependency filters in the inner CI script.
- Added a patch for fixing a memory bug in Xserver setup.
- Moved from the api.github.com to codeload.github.com for cloning.
  (helps avoid API rate limits.)
- Moved to DragonFlyBSD ports tree branch 2026Q4.
  (New branch added to upstream dports, merged from FBSD ports tree, and so
  we have all the new ports and their new versions and paths.)
  (Some patches/fixes were needed for new ports tree, because we are using an
  older pkg-ng version)
- Moved to FreeBSD ports tree branch 2026Q4.
- Excluded this file from git mergers.
- Fixed DFBSD run-on VMs.
- __Unified the three, per OS, releases produced by CI into a single release.__
- Appended the OS release to its name in notes.
- Added a check for existence of version refs.
- Moved VERSION to VERSION.md


2026.11.03

#### First release of the new CI system.
* Moved to a new xserver release: 25.1.11
  - 25.1.10 has been skipped due to few bugs found in early release.
  - [Release link.](https://github.com/X11Libre/xserver/releases/tag/xlibre-xserver-25.1.11)

- Added the new GHA CI system to the repository.
  - Automatic repository releases with new VERSION file records.
  - Rebuild-less auto repackaging of the conflicting/broken KDE package.
  - No dependency on any GitHub actions.
  - Lots of build information provided in build summaries and release notes.
  - \+ More...

2026.11.02

First anchor version for the upcoming new CI system.

This file is planned to be used as follows:

This file is supposed to hold a reverse chronological list of "Version Record"s
separated by ASCII group separator (GS).

"Version Record" is a string of text in this format:
["White-space"] "Version" ["\n" ["Version Description (Markdown)"]]

"Version" is the actual calender based version of the release in the following
format (Can be generated with date "+%Y.%m.%d"):
YYYY.MM.DD[.same-day-patch]

Every time the top version record in this file gets terminated with a GS char,
a new release should be automatically built, tagged and drafted by the CI for
that version.
