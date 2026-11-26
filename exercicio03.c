#include <stdio.h>

int main(void) {

    int numeros[6] = {82, 63, 24, 82, 45, 70};
    int busca;
    int encontrado;
    char sair;

    do {
        encontrado = 0;

        printf("\nDigite o numero a ser buscado: ");
        scanf("%d", &busca);

        for (int i = 0; i < 6; i++) {
            if (numeros[i] == busca) {
                printf("Numero encontrado no indice %d\n", i);
                encontrado = 1;
                break;
            }
        }

        if (!encontrado) {
            printf("Numero nao encontrado.\n");
        }

        do {
            printf("\nEncerrar programa? (s/n): ");
            scanf(" %c", &sair);

            if (sair != 's' && sair != 'S' &&
                sair != 'n' && sair != 'N') {
                printf("Opcao invalida! Digite s ou n.\n");
            }

        } while (sair != 's' && sair != 'S' &&
                 sair != 'n' && sair != 'N');

    } while (sair == 'n' || sair == 'N');

    return 0;
}
