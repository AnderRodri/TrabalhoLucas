#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "bst_preco.h"

NodePreco* novoNodePreco(Produto* p) {
    NodePreco* n = malloc(sizeof(NodePreco));
    n->produto = p;
    n->left = n->right = NULL;
    return n;
}

NodePreco* inserirPreco(NodePreco* root, Produto* p) {
    if (!root) return novoNodePreco(p);

    if (p->preco < root->produto->preco)
        root->left = inserirPreco(root->left, p);
    else
        root->right = inserirPreco(root->right, p);

    return root;
}

NodePreco* menorPreco(NodePreco* root) {
    while (root->left) root = root->left;
    return root;
}

NodePreco* removerPreco(NodePreco* root, float preco) {
    if (!root) return NULL;

    if (preco < root->produto->preco)
        root->left = removerPreco(root->left, preco);
    else if (preco > root->produto->preco)
        root->right = removerPreco(root->right, preco);
    else {
        if (!root->left) return root->right;
        if (!root->right) return root->left;

        NodePreco* temp = menorPreco(root->right);
        root->produto = temp->produto;
        root->right = removerPreco(root->right, temp->produto->preco);
    }

    return root;
}

void buscarFaixa(NodePreco* root, float min, float max) {
    if (!root) return;

    if (root->produto->preco > min)
        buscarFaixa(root->left, min, max);

    if (root->produto->preco >= min && root->produto->preco <= max)
        printf("%s - %.2f\n", root->produto->nome, root->produto->preco);

    if (root->produto->preco < max)
        buscarFaixa(root->right, min, max);
}

Produto* maisProximo(NodePreco* root, float valor) {
    Produto* melhor = NULL;
    float diff = INFINITY;

    while (root) {
        float d = fabs(root->produto->preco - valor);

        if (d < diff) {
            diff = d;
            melhor = root->produto;
        }

        if (valor < root->produto->preco)
            root = root->left;
        else
            root = root->right;
    }

    return melhor;
}