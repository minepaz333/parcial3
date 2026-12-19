#include <stdio.h>
int main(void){
    int A[5];

    printf("Ingrese número: \n");
    for(int i=0; i<5; i++)
        scanf("%i", &A[i]);

    for(int i=0; i<5/2; i++){
        int a = A[i];
        A[i] = A[4-i];
        A[4-i] = a;
    }

    for(int i=0; i<5; i++)
        printf("Hola: %i\n", A[i]);

    return 0;
}
