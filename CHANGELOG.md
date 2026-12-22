Version 1.1.1
=============

* Kernel ioctls are performed in a more future-proof way

Version 1.1.0
=============

* Defragmentation is no longer supported, due to general consensus being that
  it is unnecessary combined with it breaking reflinks
* Balancing no longer balances metadata or system chunks, only data chunks,
  because balancing metadata is not generally recommended since it can
  sometimes reduce the number of metadata chunks enough to cause problems
  during later use
* Progress information is now updated every second rather than every five
  seconds

Version 1.0.1
=============

* Progress reporting during balance no longer reports >100% progress
* Process exit code is no longer nonzero after a successful scrub with verbose output

Version 1.0.0
=============

* Scrub support
* Device statistics support
* Defragmentation support
* Balancing support
* Trim support
