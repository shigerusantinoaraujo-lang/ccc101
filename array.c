#include "stdio.h" 

int maximum(int shigeru[]) {
    int max = shigeru[0];

    for (int i=0; i < 10; i++) {
        if (shigeru[i] > max)
            max = shigeru[i];
    }
    return max;
}

int minimum(int Araujo[]) {
    int min = Araujo[0];

    for (int i=0; i < 10; i++) {
        if (Araujo[i] < min)
            min = Araujo[i];
    }
    return min;
}

void main() {
    
    int x [10] = {1,2,3,4,5,6,7,8,9,10};

    printf("Maximum number is: %i\n", maximum(x));
    printf("Minimum number is: %i\n", minimum(x));
}