What is maintain-btrfs?
=======================

`maintain-btrfs` performs regular maintenance tasks on btrfs filesystems. It
combines the following tasks into one command: scrub, stats check, balance, and
trim. Individual steps can be omitted with command-line options. Output can be
verbose, including progress indication, suitable for interactive use; or quiet,
printing only errors, suitable for launching from cron.


Advantages
==========

While `maintain-btrfs` is certainly usable from cron, there are other btrfs
maintenance packages that will do well in that environment. `maintain-btrfs` is
meant to be equally easy to use on systems where cron is not a practical option
(for example, on desktops or laptops where maintenance should happen when
nobody is using the system, nor is expected to for the duration of the
maintenance). Thus, it aims to run a full suite of maintenance tasks in a
single command, while not requiring configuration.


Limitations
===========

`maintain-btrfs` is not meant to be a full btrfs management tool. It does not
and will not replace `btrfs-progs`. It is purely meant as a quick command to
run weekly or monthly, with any more detailed work using other software.

`maintain-btrfs` is not very customizable. It contains a number of hardcoded
assumptions and numbers, which I think are generally reasonable. Scrubbing is
done on all a filesystem’s devices simultaneously. Balancing does not modify
any profiles, and has thresholds set to balance data chunks less than 30% full
and metadata and system chunks less than 10% full. It is not possible to work
on specific byte ranges. Patches to allow more customization are welcome
though.

`maintain-btrfs` uses modern kernel APIs as of the time of writing. It may not
work on very old kernels, even if those kernels do support btrfs.


Installation
============

To compile `maintain-btrfs`, just run `make`. You should need nothing besides a
C compiler and the Linux kernel headers. The binary can be copied to and run
from any directory. A manual page is provided in `maintain-btrfs.8`.
