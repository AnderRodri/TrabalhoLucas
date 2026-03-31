#ifndef BST_ID_H
#define BST_ID_H

#include "produto.h"

typedef struct NodeID {
    Produto *produto;
    struct NodeID *left, *right;
} NodeID;

NodeID* inserirID(NodeID* root, Produto* p);
Produto* buscarID(NodeID* root, int id);
NodeID* removerID(NodeID* root, int id);

#endif