#include <stdio.h>

int main(void) {
    int numeros[12];
    int pares = 0;
    int impares = 0;
    char sair;
    char entrada[100];
    char extra;

    do {
        pares = 0;
        impares = 0;

        for (int i = 0; i < 12; i++) {
            printf("Digite o numero %d: ", i + 1);

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %d %c", &numeros[i], &extra) != 1) {
                printf("Entrada invalida! Digite um numero inteiro.\n");
                i--;
            }
        }

        for (int i = 0; i < 12; i++) {
            if (numeros[i] % 2 == 0) {
                pares++;
            } else {
                impares++;
            }
        }

        printf("\nQuantidade de numeros pares: %d\n", pares);
        printf("Quantidade de numeros impares: %d\n", impares);

        do {
            printf("\nEncerrar programa? (s/n): ");

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %c %c", &sair, &extra) != 1) {
                sair = '\0';
            }

            if (sair != 's' && sair != 'S' &&
                sair != 'n' && sair != 'N') {
                printf("Opcao invalida! Digite s ou n.\n");
            }

        } while (sair != 's' && sair != 'S' &&
                 sair != 'n' && sair != 'N');

    } while (sair == 'n' || sair == 'N');

    return 0;
}