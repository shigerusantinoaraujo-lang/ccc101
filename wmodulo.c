#include "stdio.h"

void main () {

    int shigeru, araujo;
    printf("Enter your integer: ");
    scanf("%i", &shigeru);

    araujo = shigeru; 

if (araujo % 2== 0) printf("%i is even", shigeru);
else printf("%i is odd", shigeru);
}