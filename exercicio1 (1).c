#include <stdio.h>


void lanca(int num) {
    printf("A funcao lanca() recebeu o numero: %d\n", num);
}

int main() {
    int numero;
    printf("Digite um numero inteiro: ");
    if (scanf("%d", &numero) == 1) {
        lanca(numero);
    } else {
        printf("Erro: Por favor, insira um numero valido.\n");
    }

    return 0;
}
