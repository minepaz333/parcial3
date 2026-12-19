#include <stdio.h>

int main(void){
    int A[5]={1, 2, 3, 4, 5}, B[5]={10, 9, 8, 7, 6}, C[5];

    for(int i=0; i<5; i++){
        C[i] = A[i]+B[i];
        printf("%i+%i = %i \n", A[i], B[i], C[i]);
    }

    return 0;
}