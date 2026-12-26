#include "stdio.h"

void main () {
    int shigeru;
    float araujo;

    printf("(Enter two numbers(int float):");
    scanf("%i %f", &shigeru, &araujo);

    if (shigeru > 0) {
        printf("Your %i is positive\n", shigeru);
    } else if (shigeru < 0 ) {
        printf("Your %i is negative\n", shigeru);
    } else {
        printf("Your %i is neutral\n", shigeru);
    }

    if (araujo > 0) {
        printf("Your %.2f is positive\n", araujo);
    } else if (araujo < 0 ) {
        printf("Your %.2f is negative\n", araujo);
    } else {
        printf("Your %.2f is neutral\n", araujo);
    }

}