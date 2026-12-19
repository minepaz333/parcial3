#include <stdio.h>
int main(void){
    int A[5];

    printf("Ingrese los números a ordenar: \n");
    for(int i=0; i<5; i++)
        scanf("%i", &A[i]);

    for(int j=0; j<4; j++){     
        for(int i=0; i<4; i++){
            if(A[i] > A[i+1]){
                int a = A[i];
                A[i] = A[i+1];
                A[i+1] = a;
            }
        }
    }

    for(int i=0; i<5; i++)
        printf("\t %i", A[i]);

    printf("\n");

    return 0;
}