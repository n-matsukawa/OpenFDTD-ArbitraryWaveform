# Arbitrary Waveform Excitation for OpenFDTD

This repository provides the source-code modification,
example waveform data, and validation models used in the paper

"Implementation and Validation of an Arbitrary Waveform
Excitation Function for OpenFDTD Through Feed-Point and
Radiation Analyses"

## Modified file

- sol/vfeed.c

## Features

- Differential Gaussian (WF0)
- Gaussian (WF1)
- User-defined waveform (WF2)

## Reproducibility

1. Download the official OpenFDTD source code.
2. Replace sol/vfeed.c with the supplied version.
3. Rebuild the executable.
4. Run the example dipole model.
5. Compare the results with the reference data.
