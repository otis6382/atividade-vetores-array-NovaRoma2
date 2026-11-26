#include <stdio.h>

int main(void) {
    float notas[4];
    float soma = 0;
    float media;
    char sair;
    char entrada[100];
    char extra;

    do {
        soma = 0;

        for (int i = 0; i < 4; i++) {
            printf("Digite a nota do %d bimestre: ", i + 1);

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %f %c", &notas[i], &extra) != 1 ||
                notas[i] < 0 || notas[i] > 10) {
                printf("Entrada invalida! Digite uma nota entre 0 e 10.\n");
                i--;
            }
        }

        for (int i = 0; i < 4; i++) {
            soma += notas[i];
        }

        media = soma / 4;

        printf("\nMedia do aluno: %.2f\n", media);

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