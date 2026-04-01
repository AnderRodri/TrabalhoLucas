#include <stdio.h>
#include <stdlib.h>
#include "sistema.h"

int main() {
    Sistema* s = criarSistema();
    int opcao;

    do {
        printf("\nMENU\n");
        printf("1 - Inserir produto\n");
        printf("2 - Remover produto\n");
        printf("3 - Buscar por ID\n");
        printf("4 - Buscar por faixa de preco\n");
        printf("5 - Produto mais proximo de um valor\n");
        printf("6 - Atualizar preco\n");
        printf("0 - Sair\n");
        printf("Escolha: ");

        if(scanf("%d", &opcao) != 1) {
            while(getchar() != '\n'); 
            printf("Entrada invalida. Tente novamente.\n");
            opcao = -1; //Mantem o Loop para mostrar o menu novamente
            continue;
        }

        if (opcao == 1) {
            int id;
            char nome[50];
            float preco;

            printf("ID: ");
            scanf("%d", &id);

            printf("Nome: ");
            scanf(" %[^\n]", nome);

            printf("Preco: ");
            scanf("%f", &preco);

            inserirProduto(s, id, nome, preco);
            printf("Produto inserido!\n");
        }

        else if (opcao == 2) {
            int id;
            printf("ID para remover: ");
            scanf("%d", &id);

            if (removerProduto(s, id) == 1) {
                printf("Produto removido com sucesso\n");
            } else {
                printf("ERRO: O produto com ID %d nao existe no sistema\n", id);
            }
        }

        else if (opcao == 3) {
            int id;
            printf("ID para buscar: ");
            scanf("%d", &id);

            Produto* p = buscarID(s->idTree, id);
            if (p)
                printf("Encontrado: %s - %.2f\n", p->nome, p->preco);
            else
                printf("Produto nao encontrado.\n");
        }

        else if (opcao == 4) {
            float min, max;
            printf("Preco minimo: ");
            scanf("%f", &min);

            printf("Preço maximo: ");
            scanf("%f", &max);

            printf("Produtos na faixa:\n");
            buscarFaixa(s->precoTree, min, max);
        }

        else if (opcao == 5) {
            float valor;
            printf("Valor de referencia: ");
            scanf("%f", &valor);

            Produto* p = maisProximo(s->precoTree, valor);
            if (p)
                printf("Mais proximo: %s - %.2f\n", p->nome, p->preco);
            else
                printf("Nenhum produto encontrado.\n");
        }

        else if (opcao == 6) {
            int id;
            float novoPreco;

            printf("ID do produto: ");
            scanf("%d", &id);

            printf("Novo preco: ");
            scanf("%f", &novoPreco);

            if (atualizarPreco(s, id, novoPreco) == 1) {
                printf("Preco atualizado com sucesso\n");
            } else {
                printf("ERRO: O produto com ID %d nao existe no sistema\n", id);
            }
        }

    } while (opcao != 0);

    printf("Encerrando...\n");
    return 0;
}