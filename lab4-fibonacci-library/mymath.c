#include <stdio.h>
#include "mymath.h"
#include <limits.h>

// compute_fibs definition
void compute_fibs(unsigned long int *fibs, unsigned int *n)
{
    unsigned int i;

    // Initial Fibonacci numbers
    fibs[0] = 0;
    fibs[1] = 1;

    // Compute Fibonacci sequence
    for (i = 2; i < *n; i++) {
        // Check if fibs[i-1] + fibs[i-2] overflows unsigned long
        if (fibs[i-1] > (ULONG_MAX - fibs[i-2])) {
            // Set *n to i and return early if overflow occurs
            *n = i;
            return;
        }

        // Compute next Fibonacci number
        fibs[i] = fibs[i-1] + fibs[i-2];
    }
}
