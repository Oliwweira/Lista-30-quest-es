#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[201];
    int i, palavras = 0, emPalavra = 0;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin); // lê até 200 caracteres com espaços

    for (i = 0; frase[i] != '\0'; i++) {
        if (!isspace(frase[i]) && frase[i] != '\n') {
            if (!emPalavra) {
                palavras++;
                emPalavra = 1;
            }
        } else {
            emPalavra = 0;
        }
    }

    printf("Numero de palavras: %d\n", palavras);

    return 0;
}
