# OpenFDTD Arbitrary Waveform Excitation

This repository contains the modifications used in:

"Implementation and Validation of an Arbitrary Waveform
Excitation Function for OpenFDTD Through Feed-Point
and Radiation Analyses"

Modified source file:
- sol/vfeed.c

Configuration files:
- WF0.ofd
- WF2.ofd

Notes:
The arbitrary waveform used in the paper was generated
externally and is not currently included in this repository.

Users can reproduce the implementation by applying the
modified vfeed.c to the corresponding OpenFDTD source code
and rebuilding the executable.
