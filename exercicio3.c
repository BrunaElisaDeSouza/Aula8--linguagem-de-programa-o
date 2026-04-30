#include <stdio.h>

int potencia(int base, int expoente) {
    // Caso base: qualquer número elevado a 0 é 1
    if (expoente == 0) {
        return 1;
    }
 
    if (expoente == 1) {
        return base;
    }
    return base * potencia(base, expoente - 1);
}

void lanca(int b, int e) {
    int resultado = potencia(b, e);
    printf("%d elevado a %d eh: %d\n", b, e, resultado);
}

int main() {
    int base, exp;

    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Este exemplo suporta apenas expoentes inteiros positivos.\n");
    } else {
        lanca(base, exp);
    }

    return 0;
}