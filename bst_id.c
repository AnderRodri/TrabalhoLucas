#include <stdlib.h>
#include "bst_id.h"

NodeID* novoNodeID(Produto* p) {
    NodeID* n = (NodeID*) malloc(sizeof(NodeID));
    n->produto = p;
    n->left = n->right = NULL;
    return n;
}

NodeID* inserirID(NodeID* root, Produto* p) {
    if (!root) return novoNodeID(p);

    if (p->id < root->produto->id)
        root->left = inserirID(root->left, p);
    else
        root->right = inserirID(root->right, p);

    return root;
}

Produto* buscarID(NodeID* root, int id) {
    if (!root) return NULL;

    if (id == root->produto->id) return root->produto;

    if (id < root->produto->id)
        return buscarID(root->left, id);
    else
        return buscarID(root->right, id);
}

NodeID* menorID(NodeID* root) {
    while (root->left) root = root->left;
    return root;
}

NodeID* removerID(NodeID* root, int id) {
    if (!root) return NULL;

    if (id < root->produto->id)
        root->left = removerID(root->left, id);
    else if (id > root->produto->id)
        root->right = removerID(root->right, id);
    else {
        if (!root->left) return root->right;
        if (!root->right) return root->left;

        NodeID* temp = menorID(root->right);
        root->produto = temp->produto;
        root->right = removerID(root->right, temp->produto->id);
    }

    return root;
}