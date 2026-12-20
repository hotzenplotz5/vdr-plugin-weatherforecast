/*
 * -------------------------------------------
 * weatherforecast Plugin - Revision History
 * -------------------------------------------
 *
 */

#define _VERSION     "0.3.4"
#define VERSION_DATE "20.12.2026"

#ifdef GIT_REV
#  define VERSION _VERSION "-GIT" GIT_REV
#else
#  define VERSION _VERSION
#endif

/*
 * --------------------------------------------

2026-12-20: version 0.3.4 (hotzenplotz5)
   - added:  versioned configuration read and update services for other plugins (PR #3)
   - added:  persistent selective changes via VDR Setup.Save on the main thread
   - change: credential-safe configuration snapshots and refresh/cache handling for changed sources
   - tested: VDR 2.8.4 / ABI 14, Debian package build and live configuration read/write/restore

2026-12-20: version 0.3.3 (horchi)
   - change: repository moved to hotzenplotz5 (https://github.com/hotzenplotz5/vdr-plugin-weatherforecast)

2026-12-13: version 0.3.2 (horchi)
   - added:  service Weatherforecast-GetForecast-v1.0 for other plugins (PR #1 by hotzenplotz5)
   - added:  sunrise and sunset in the forecast service

2026-12-13: version 0.3.1 (horchi)
   - change: removed unused deprecated curl POST functions (compiler warnings)
   - added:  contrib/weatherforecast.conf for /etc/vdr/conf.avail
   - change: po file only updated if more than the POT-Creation-Date changed, extended .gitignore

2026-12-13: version 0.3.0 - begin of clone (horchi)
   - change: now a clone in the horchi repository (https://github.com/horchi/vdr-plugin-weatherforecast)
   - change: OpenWeatherMap instead of forecast.io (no longer available), own API key required
   - change: update interval in minutes, daily forecast summarized for 5 days
   - added:  versioning by HISTORY.h and git targets in Makefile

2016-01-26: version 0.2.0
   - adaptions skindesigner 0.8.0

2015-04-12: version 0.1.1
   - adapted makefile for LCLBLD

2015-04-03: version 0.1.0
   - adapted README

2015-03-12: version 0.0.3
   - introduced libskindesignerapi

2015-01-17: version 0.0.2
   - adapted libskindesigner

2015-01-15: version 0.0.1
   - Initial revision.
   - Added possibility to use own API Key, with own API Key
     it is possible to configure individual cache duration
     of forecast

 * --------------------------------------------
 */
