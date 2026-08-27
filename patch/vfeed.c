/*
vfeed.c
feed voltage
*/

#include <stdio.h>
#include <math.h>

#ifndef PI
#define PI 3.14159265358979323846
#endif

double vfeed(double t, double tw, double td, int wf)
{
    static int once = 0;

    if (!once)
    {
        switch (wf)
        {
        case 0:
            printf("Waveform mode : 0 (Differential Gaussian)\n");
            break;

        case 1:
            printf("Waveform mode : 1 (Gaussian)\n");
            break;

        case 2:
            printf("Waveform mode : 2 (User Waveform)\n");
            break;

        default:
            printf("Waveform mode : %d (Unknown)\n", wf);
            break;
        }

        once = 1;
    }

    const double arg = (t - tw - td) / (tw / 4);

    /* Differential Gaussian */
    if (wf == 0)
    {
        return sqrt(2.0) * exp(0.5) * arg * exp(-arg * arg);
    }

    /* Gaussian */
    else if (wf == 1)
    {
        return exp(-arg * arg);
    }

    /* User waveform */
    else if (wf == 2)
    {
        const double freq = 100.0e6;
        const double period = 1.0 / freq;
        const double burst_time = 10.0 * period;

        if (t <= burst_time)
        {
            double window =
                0.5 * (1.0 - cos(2.0 * PI * t / burst_time));

            return window * sin(2.0 * PI * freq * t);
        }

        return 0.0;
    }

    return 0.0;
}