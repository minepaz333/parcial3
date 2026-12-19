#include <stdio.h>
int main(void){
  char A[50];

  printf("Ingrese una palabra:  ");
  fgets(A, 50, stdin);

  for(int i=0; A[i]!='\0'; i++){
    if(A[i]>='a' && A[i]<='z')
      A[i] = A[i]-32;
  }

  for(int i=0; A[i]!='\0'; i++)
    printf("%c", A[i]);

  return 0;
}