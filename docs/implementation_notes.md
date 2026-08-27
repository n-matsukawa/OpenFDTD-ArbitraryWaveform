# Implementation Notes

## Overview

This repository provides the implementation used in the paper:

"Implementation and Validation of an Arbitrary Waveform Excitation Function for OpenFDTD Through Feed-Point and Radiation Analyses"

The purpose of this modification is to enable arbitrary waveform excitation in OpenFDTD while preserving the original FDTD update equations.

## Modified File

The implementation required modification of only one OpenFDTD source file:

- sol/vfeed.c

No modifications were made to:

- FDTD update equations
- Mesh generation functions
- Near-field or far-field calculation routines
- Post-processing functions
- GUI components

## Excitation Modes

| Mode | Description |
|--------|--------|
| WF0 | Differential Gaussian excitation |
| WF1 | Gaussian excitation |
| WF2 | User-defined waveform excitation |

## Validation Procedure

The implementation was validated using a center-fed half-wave dipole antenna resonant at 100 MHz.

The following quantities were compared between the conventional and arbitrary waveform excitations:

- Feed-point voltage
- Feed-point current
- Frequency spectrum
- Input impedance
- Radiation pattern

## Validation Results

The proposed implementation demonstrated:

- Correct spectral concentration around 100 MHz
- Maximum resistance error: 0.053 %
- Maximum reactance error: 1.74 %
- Maximum gain deviation: less than 0.002 dBi

These results confirm that the arbitrary waveform excitation function reproduces electromagnetic characteristics equivalent to those obtained using conventional excitation schemes.
