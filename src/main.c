#include <stdio.h>
#include <stdlib.h> // rand()

/**
 * Return a random float in the range a to b inclusive.
 *
 * \param a lower bound
 * \param b upper bound
 * \return random float between a and b inclusive
 */
float MG_rand_range(float a, float b) {
    float f = (float)rand();        // rand() returns in range [0:RAND_MAX]
    f /= (float)RAND_MAX;           // Normalize range to [0. : 1.]
    f *= (b-a);                     // Scale range to [0. : (b-a)]
    f += a;                         // Offset range to [a : b]
    return f;
}

int main() {
    srand(0);                       // Seed RNG with 0
    float a = 1.0; float b = 5.0;
    for (int i=0; i<10; i++)
    printf("Random float btwn %0.1f and %0.1f: %f\n",
            a, b, MG_rand_range(1.0,5.0));
    return 0;
}
