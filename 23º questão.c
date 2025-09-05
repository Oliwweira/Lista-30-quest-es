#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[201];
    int i, cont = 0;
    char *palavra;

    printf("Digite uma frase: ");
    fgets(frase, sizeof(frase), stdin);

    // Remover o '\n' do final, se existir
    frase[strcspn(frase, "\n")] = '\0';

    // Quebrar a frase em palavras
    palavra = strtok(frase, " .,!?;:");

    while (palavra != NULL) {
        // Converter a palavra para minúsculas (sem alterar a original toda)
        int ehAula = 1;
        if (strlen(palavra) == 4) {
            for (i = 0; i < 4; i++) {
                if (tolower(palavra[i]) != "aula"[i]) {
                    ehAula = 0;
                    break;
                }
            }
        } else {
            ehAula = 0;
        }

        if (ehAula) cont++;

        palavra = strtok(NULL, " .,!?;:");
    }

    printf("A palavra \"aula\" aparece %d vez(es).\n", cont);

    return 0;
}
