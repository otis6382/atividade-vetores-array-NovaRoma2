#include <stdio.h>

int main(void) {
    int numeros[10];
    char sair;
    char entrada[100];
    char extra;

    do {
        for (int i = 0; i < 10; i++) {
            printf("Digite o numero %d: ", i + 1);

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %d %c", &numeros[i], &extra) != 1) {
                printf("Entrada invalida! Digite um numero inteiro.\n");
                i--;
            }
        }

        printf("\nVetor original:\n");

        for (int i = 0; i < 10; i++) {
            printf("%d ", numeros[i]);
        }

        for (int i = 0; i < 10; i++) {
            if (numeros[i] < 0) {
                numeros[i] = 0;
            }
        }

        printf("\n\nVetor apos a substituicao:\n");

        for (int i = 0; i < 10; i++) {
            printf("%d ", numeros[i]);
        }

        printf("\n");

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