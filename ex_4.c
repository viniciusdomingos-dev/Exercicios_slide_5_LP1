/*
Crie uma função troca que receba dois ponteiros 
para inteiros p1 e p2 e troque os conteúdos por eles apontados:

int x=10, y=20;
troca(&x, &y);              // definir essa funcao
printf("%d %d\n", x, y);    // 20 10
*/

#include <stdio.h>

void troca(int* p1, int* p2){
    int aux;
    aux = *p1;
    *p1 = *p2;
    *p2 = aux;
}

int main(){
    int x=10, y=20;
    troca(&x, &y);              //&x e &y serão
                                //identificados como int* 
                                //temporariamente
    printf("%d %d\n", x, y);

    return 0;
}


