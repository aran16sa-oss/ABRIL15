#include <stdio.h>


/*Este programa ilustra que todas las variables tienen una dirección*/


int main(){
    
    int x, y;
    float f, g;
    int array[5];
    float array2[3];

    printf("La dirección de x es: %p\n",&x);
    printf("La dirección de y es: %p\n",&y);
    printf("La dirección de f es: %p\n", &f);
    printf("La dirección de g es: %p\n", &g);
    printf("La dirección de array es: %p\n", array);
    printf("La dirección de array2 es: %p\n", array2);
     printf("La dirección de array es: %p\n", &array[0]);
    printf("La dirección de array2 es: %p\n", &array2[0]);
    return 0;
}