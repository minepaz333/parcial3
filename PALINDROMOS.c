#include <stdio.h>
int main(void) {
    char A[50];
    int auxi = 0;
    int pali = 1;

    printf("Ingrese la cadena a comparar: ");
    fgets(A, 50, stdin);

    for(int i=0; A[i]!='\0'; i++)    
        auxi++;

    if(auxi>0 && A[auxi-1]=='\n'){
        A[auxi-1] = '\0';
        auxi--;
    }

    for(int i=0; i<auxi/2; i++){
        if (A[i] != A[auxi-1-i])
            pali = 0;
            break;
    }

    if(pali)
        printf("Palíndromo\n");
    else
        printf("No palíndromo\n");

    return 0;
}
