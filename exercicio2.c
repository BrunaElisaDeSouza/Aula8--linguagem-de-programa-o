#include <stdio.h>

int somar(int n) {
    if (n <= 1) {
        return n;
    }
    return n + somar(n - 1);
}

void lanca(int num) {
    printf("Calculando a soma de 1 ate %d...\n", num);
    int resultado = somar(num);
    printf("O resultado da soma eh: %d\n", resultado);
}

int main() {
    int numero;
    printf("Digite um numero inteiro positivo: ");
    if (scanf("%d", &numero) == 1 && numero >= 0) {
        lanca(numero);
    } else {
        printf("Por favor, insira um numero inteiro valido e positivo.\n");
    }

    return 0;
}