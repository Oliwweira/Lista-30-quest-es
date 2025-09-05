#include <stdio.h>

int main() {
    int num;
    char quale[20];

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num > 0) {
        strcpy(quale, "NUMERO POSITIVO");
    } else if (num < 0) {
        strcpy(quale, "NUMERO NEGATIVO");
    } else {
        strcpy(quale, "zero");
    }

    printf("%s\n", quale);

    return 0;
}
