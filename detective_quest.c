#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Sala
{
    char nome[50];
    struct Sala *esquerda;
    struct Sala *direita;
} Sala;

Sala *criarSala(char *nome)
{
    Sala *nova = (Sala *)malloc(sizeof(Sala));
    if (nova == NULL)
    {
        printf("Erro de memoria!\n");
        exit(1);
    }
    strcpy(nova->nome, nome);
    nova->esquerda = NULL;
    nova->direita = NULL;
    return nova;
}

void explorarMansao(Sala *atual)
{
    char opcao;

    while (atual != NULL)
    {
        printf("\n==================================\n");
        printf("VOCE ESTA EM: %s\n", atual->nome);
        printf("==================================\n");

        if (atual->esquerda == NULL && atual->direita == NULL)
        {
            printf("Fim da linha! Nao ha mais saidas daqui.\n");
            printf("Investigacao encerrada neste comodo. \n");
            break;
        }

        printf("Para onde deseja ir?\n");
        if (atual->esquerda != NULL)
            printf("[e] Esquerda: %s\n", atual->esquerda->nome);
        if (atual->direita != NULL)
            printf("[d] Direita:  %s\n", atual->direita->nome);
        printf("[s] Sair do jogo\n");

        printf("Sua escolha: ");
        scanf(" %c", &opcao);
        if (opcao == 'e' && atual->esquerda != NULL)
        {
            atual = atual->esquerda;
        }
        else if (opcao == 'd' && atual->direita != NULL)
        {
            atual = atual->direita;
        }
        else if (opcao == 's')
        {
            printf("Saindo da mansao...\n");
            break;
        }
        else
        {
            printf("Caminho invalido! Tente de novo.\n");
        }
    }
}

int main()
{
    printf("--- DETECTIVE QUEST: MAPA DA MANSÃO ---\n");

    Sala *raiz = criarSala("Hall de Entrada");

    Sala *salaEsq = criarSala("Sala de Estar");
    Sala *salaDir = criarSala("Cozinha");

    Sala *biblioteca = criarSala("Biblioteca");
    Sala *jardim = criarSala("Jardim de Inverno");

    Sala *despensa = criarSala("Despensa");
    Sala *porao = criarSala("Porao Escuro");

    raiz->esquerda = salaEsq;
    raiz->direita = salaDir;

    salaEsq->esquerda = biblioteca;
    salaEsq->direita = jardim;

    salaDir->esquerda = despensa;
    salaDir->direita = porao;

    explorarMansao(raiz);

    return 0;
}