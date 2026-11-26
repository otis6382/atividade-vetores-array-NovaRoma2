#include <stdio.h>

int main(void) {

    int numeros[8];

    for (int i = 0; i < 8; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nNumeros em ordem inversa:\n");

    for (int i = 7; i >= 0; i--) {
        printf("%d\n", numeros[i]);
    }

    return 0;
}
