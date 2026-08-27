# Reproduction Guide

## Requirements

- OpenFDTD
- C compiler supported by OpenFDTD
- Modified source file:
  - sol/vfeed.c

## Files Provided

- WF0.ofd
- WF2.ofd
- vfeed.c

## Build Procedure

1. Obtain the official OpenFDTD source code.

2. Replace the original file:

   sol/vfeed.c

   with the supplied modified version.

3. Rebuild OpenFDTD.

## Reproducing WF0

Open:

    WF0.ofd

Execute the simulation.

Expected result:

- Broadband differentiated Gaussian excitation
- Broadband FFT spectrum
- Reference impedance and radiation pattern

## Reproducing WF2

Open:

    WF2.ofd

Execute the simulation.

Expected result:

- 100-MHz burst excitation
- Spectral concentration around 100 MHz
- Input impedance equivalent to WF0
- Radiation pattern equivalent to WF0

## Validation Metrics

The following values should be obtained approximately:

- Maximum resistance error: 0.053 %
- Maximum reactance error: 1.74 %
- Maximum gain error (X-plane): 0.002 dBi
- Maximum gain error (Y-plane): 0.002 dBi
- Maximum gain error (Z-plane): 0.0018 dBi
`