// file: main.c
// description: calculates the number of combinations of R items out of N
// author: Jacob Zolda
// date: may 02, 2024

#include <stdio.h>

unsigned long int NCR(unsigned int n, unsigned int r)
{
    unsigned long int num = 1, denom = 1;
    for (unsigned int i = 1; i <= n; i++) {
    denom *= i;
    }
    for (unsigned int j = 1; j <= r; j++) {
    num *= j;
    }
    for (unsigned int k = 1; k <= n - r; k++) {
    num *= k;
    }
    return num / denom;
}

int main()
{
    unsigned int n, r;
    printf("Enter two integers for N and R (N,R): ");
    scanf("%u,%u", &n, &r);

    if (n == 0 || r == 0) {
        fprintf(stderr, "Error: number cannot be 0.\n");
        return 1;
    } else if (n < r) {
        fprintf(stderr, "Error: N must be >= R.\n");
        return -1;
    } else {
        printf("NCR(%u, %u) = %lu\n", n, r, NCR(n, r));
    }
    
    return 0;
}

