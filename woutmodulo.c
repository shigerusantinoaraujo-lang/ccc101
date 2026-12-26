#include "stdio.h"

void main () {

    int shigeru, araujo;
    printf("Enter your integer: ");
    scanf("%i", &shigeru);

    araujo = shigeru; 

     while (araujo > 0) {
        araujo -=2;
    }
if (araujo == 0) printf("%i is even", shigeru);
else printf("%i is odd", shigeru);
}