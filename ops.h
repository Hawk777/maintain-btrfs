#if !defined(OPS_H)
#define OPS_H

#include <stdbool.h>

bool do_scrub(const char *mountpoint, bool verbose, bool first_operation);
bool do_devstats(const char *mountpoint, bool verbose, bool first_operation);
bool do_balance(const char *mountpoint, bool verbose, bool first_operation);
bool do_trim(const char *mountpoint, bool verbose, bool first_operation);

#endif
