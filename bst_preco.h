#ifndef BST_PRECO_H
#define BST_PRECO_H

#include "produto.h"

typedef struct NodePreco {
    Produto *produto;
    struct NodePreco *left, *right;
} NodePreco;

NodePreco* inserirPreco(NodePreco* root, Produto* p);
NodePreco* removerPreco(NodePreco* root, float preco);
void buscarFaixa(NodePreco* root, float min, float max);
Produto* maisProximo(NodePreco* root, float valor);

#endif