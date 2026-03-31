#ifndef SISTEMA_H
#define SISTEMA_H

#include "bst_id.h"
#include "bst_preco.h"

typedef struct Sistema {
    NodeID* idTree;
    NodePreco* precoTree;
} Sistema;

Sistema* criarSistema();

void inserirProduto(Sistema* s, int id, char* nome, float preco);
void removerProduto(Sistema* s, int id);
void atualizarPreco(Sistema* s, int id, float novoPreco);

#endif