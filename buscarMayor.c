/*problema que dado un arreglo de numeros, buscar el elemento mayor.*/
#include <stdio.h>
int main(void){
    int A[10], may=0;

    printf("Ingrese números: \n");
    for(int i=0; i<10; i++){
        scanf("%i", &A[i]);

        if(A[i]>may)
            may=A[i];

    }

    printf("El número mayor es: %i", may);

    return 0;
}