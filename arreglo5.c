#include <stdio.h>

/* 
* Este programa permite trabajar con un arreglo a través de un apuntador
*/

int main(){
    int array[10];
    int *apuntador; //almacena la dirección de memoria del primer elemento del array

    apuntador = &array[7]; //Asignando la dirección del primer elemento del array al apuntador
    //apuntador = &array[0];
    //0x010000
    for (int i=-7;i<8;i++){
        printf("Ingresa el valor del elemento %d: ",i+7);
        //scanf("%d", &array[i]);
        scanf("%d", (apuntador+i)); //va avanzando, línea 16 y 17 son equivalentes
    }

    printf("[");
    for (int i=-7;i<8;i++){
        printf("%d ,",*(apuntador+i));
    }
    printf("]\n");
    return 0;
}