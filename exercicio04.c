#include <stdio.h>

int main(void) {
    float numeros[10];
    float soma = 0;
    char sair;
    char entrada[100];
    char extra;

    do {
        soma = 0;

        for (int i = 0; i < 10; i++) {
            printf("Digite o numero %d: ", i + 1);

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %f %c", &numeros[i], &extra) != 1) {
                printf("Entrada invalida! Digite um numero real.\n");
                i--;
            }
        }

        printf("\nSoma dos numeros digitados:\n");

        for (int i = 0; i < 10; i++) {
            soma += numeros[i];
        }

        printf("%.2f\n", soma);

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