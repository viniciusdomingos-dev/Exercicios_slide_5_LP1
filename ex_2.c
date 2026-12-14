/*
Uma conta é representada por um inteiro que guarda o saldo total:
int minha_conta;

Uma compra na internet é efetuada por 
uma chamada compra(conta,valor). A função recebe 
um ponteiro para uma conta e um valor a ser debitado:

void compra (int* conta, int valor) {
    <...>
}

Um casal tem duas contas 
e quer usar a conta com maior saldo para fazer 
uma compra de 500 reais. Faça um programa que leia 
o saldo das duas contas e efetue a compra corretamente. 
Ao final, o programa deve exibir os saldos das duas contas.

*/

#include <stdio.h>

void compra (int* conta, int valor) {
    *conta = *conta - valor;
}

int main(){
    int minha_conta1;
    int minha_conta2;
    int* pconta;

    printf("Valor da conta 1: ");
    scanf("%d", &minha_conta1);
    printf("Valor da conta 2: ");
    scanf("%d", &minha_conta2);

    if (minha_conta1 > minha_conta2){
        pconta = &minha_conta1;
    }

    else if (minha_conta1 < minha_conta2){
        pconta = &minha_conta2;
    }

    else{
        printf("\nOs valores sao identicos. Sera debitado da conta 1.");
        pconta = &minha_conta1;
    }

    compra(pconta, 500);

    printf("\nValor final conta 1: %d\n", minha_conta1);
    printf("Valor final da conta 2: %d\n", minha_conta2);

    return 0;
}
