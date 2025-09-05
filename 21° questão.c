#include <stdio.h>
#include <string.h>

int main() {
    char frase[201]; // Suporta até 200 caracteres
    int i, cont = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin); // Lê a frase com espaços

    for (i = 0; frase[i] != '\0'; i++) {
        char c = frase[i];
        if (c == 'a' || c == 'A' ||
            c == 'e' || c == 'E' ||
            c == 'i' || c == 'I' ||
            c == 'o' || c == 'O' ||
            c == 'u' || c == 'U') {
            cont++;
        }
    }

    printf("Numero de vogais: %d\n", cont);

    return 0;
}
