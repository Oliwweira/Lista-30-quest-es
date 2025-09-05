#include <stdio.h>

char resposta() {
    char resp;
    do {
        scanf(" %c", &resp);
        if (resp >= 'a' && resp <= 'z') resp -= 32;  // maiúscula
    } while (resp != 'S' && resp != 'N');
    return resp;
}

int main() {
    printf("Responda com S (sim) ou N (nao):\n\n");

    printf("O animal e mamifero? ");
    if (resposta() == 'S') {
        printf("E quadrupede? ");
        if (resposta() == 'S') {
            printf("E carnivoro? ");
            if (resposta() == 'S') {
                printf("Animal: Leao\n");
            } else {
                printf("Animal: Cavalo\n");
            }
        } else {
            printf("E onivoro? ");
            if (resposta() == 'S') {
                printf("Animal: Homem\n");
            } else {
                printf("E frutifero? ");
                if (resposta() == 'S') {
                    printf("Animal: Macaco\n");
                } else {
                    printf("E voador? ");
                    if (resposta() == 'S') {
                        printf("Animal: Morcego\n");
                    } else {
                        printf("E aquatico? ");
                        if (resposta() == 'S') {
                            printf("Animal: Baleia\n");
                        } else {
                            printf("Animal nao identificado.\n");
                        }
                    }
                }
            }
        }
    } else {
        printf("E ave? ");
        if (resposta() == 'S') {
            printf("E tropical? ");
            if (resposta() == 'S') {
                printf("Animal: Avestruz\n");
            } else {
                printf("E polar? ");
                if (resposta() == 'S') {
                    printf("Animal: Pinguim\n");
                } else {
                    printf("E nadadora? ");
                    if (resposta() == 'S') {
                        printf("Animal: Pato\n");
                    } else {
                        printf("E de rapina? ");
                        if (resposta() == 'S') {
                            printf("Animal: Aguia\n");
                        } else {
                            printf("Animal nao identificado.\n");
                        }
                    }
                }
            }
        } else {
            printf("Tem casco? ");
            if (resposta() == 'S') {
                printf("Animal: Tartaruga\n");
            } else {
                printf("E reptil carnivoro? ");
                if (resposta() == 'S') {
                    printf("Animal: Crocodilo\n");
                } else {
                    printf("Tem patas? ");
                    if (resposta() == 'S') {
                        printf("Animal nao identificado.\n");
                    } else {
                        printf("Animal: Cobra\n");
                    }
                }
            }
        }
    }

    return 0;
}
