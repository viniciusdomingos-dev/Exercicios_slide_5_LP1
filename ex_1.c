/*

Leia dois inteiros a e b.
Exiba os valores de a e b.
Crie um ponteiro p para a variável com o maior valor.
Através de p subtraia 50 da variável com o maior valor.
Exiba os valores de a e b novamente.

*/

#include <stdio.h>

int main(){
    int a, b;
    int* p;

    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

    if (a == b){
        p = &a;
    }

    else if (a > b){
        p = &a;
    }
    
    else{
        p = &b;
    }

    *p = *p - 50;


    printf("\nValores de a e b: %d %d\n", a, b);

    return 0;
}