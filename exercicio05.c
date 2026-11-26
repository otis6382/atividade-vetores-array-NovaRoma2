#include <stdio.h>

#include <stdio.h>

int main(void) {
    float precos[5];
    float reajuste;
    char sair;
    char entrada[100];
    char extra;

    do {
        for (int i = 0; i < 5; i++) {
            printf("Digite o preco do produto %d: ", i + 1);

            if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
                return 1;
            }

            if (sscanf(entrada, " %f %c", &precos[i], &extra) != 1 ||
                precos[i] < 0) {
                printf("Entrada invalida! Digite um preco valido.\n");
                i--;
            }
        }

        printf("\nPrecos antes e depois do reajuste:\n");

        for (int i = 0; i < 5; i++) {
            reajuste = precos[i] * 1.10f;

            printf("\nProduto %d\n", i + 1);
            printf("Antes: R$ %.2f\n", precos[i]);
            printf("Depois: R$ %.2f\n", reajuste);
        }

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