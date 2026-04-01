#include <stdlib.h>
#include <string.h>
#include "sistema.h"

Sistema* criarSistema() {
    Sistema* s = malloc(sizeof(Sistema));
    s->idTree = NULL;
    s->precoTree = NULL;
    return s;
}

void inserirProduto(Sistema* s, int id, char* nome, float preco) {
    Produto* p = malloc(sizeof(Produto));
    p->id = id;
    strcpy(p->nome, nome);
    p->preco = preco;

    s->idTree = inserirID(s->idTree, p);
    s->precoTree = inserirPreco(s->precoTree, p);
}

int removerProduto(Sistema* s, int id) {
    Produto* p = buscarID(s->idTree, id);
    if (!p) return 0; // Produto não existe (retorna 0)

    s->precoTree = removerPreco(s->precoTree, p->preco);
    s->idTree = removerID(s->idTree, id);

    free(p);
    return 1;
}

int atualizarPreco(Sistema* s, int id, float novoPreco) {
    Produto* p = buscarID(s->idTree, id);
    if (!p) return 0; 

    s->precoTree = removerPreco(s->precoTree, p->preco);
    p->preco = novoPreco;
    s->precoTree = inserirPreco(s->precoTree, p);
    return 1;
}