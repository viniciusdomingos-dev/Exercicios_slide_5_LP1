/*
Agora, o casal tem uma lista de compras a efetuar:

int compras[] = { 100, 50, 80, 30, 20 };
Faça um programa que leia o saldo das duas contas 
e efetue as compras corretamente, sempre usando 
a conta com o maior saldo. A cada compra, 
o programa deve exibir os saldos das duas contas.

*/

#include <stdio.h>
#define TAM 5

void compra(int* conta, int valor){
    *conta = *conta - valor;

}

int main(){
    int compras[] = {100, 50, 80, 30, 20};
    int minha_conta1;
    int minha_conta2;
    int* pconta;

    printf("Digite o valor da conta 1: ");
    scanf("%d", &minha_conta1);
    printf("\nDigite o valor da conta 2: ");
    scanf("%d", &minha_conta2);

    if (minha_conta1 > minha_conta2){
        pconta = &minha_conta1;

        for (int i = 0; i < TAM; i++){
            compra(pconta, compras[i]);
            printf("\nValor da conta 1 atualizado: %d\n", minha_conta1);
            printf("Valor da conta 2: %d", minha_conta2);
        }

    }

    else if (minha_conta1 < minha_conta2){
        pconta = &minha_conta2;

        for (int i = 0; i < TAM; i++){
            compra(pconta, compras[i]);
            printf("\nValor da conta 2 atualizado: %d\n", minha_conta2);
            printf("Valor da conta 1: %d", minha_conta1);
        }

    }

    else{
        pconta = &minha_conta1;
        printf("Valor das contas 1 e 2 idênticos. Será debitado da conta 1.");
        
        for (int i = 0; i < TAM; i++){
            compra(pconta, compras[i]);
            printf("\nValor da conta 1 atualizado: %d\n", minha_conta1);
            printf("Valor da conta 2: %d", minha_conta2);
        }

    }



}