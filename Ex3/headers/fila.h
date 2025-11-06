#ifndef FILA_H
#define FILA_H

#define TAMANHO 10

struct Fila {
    int elementos[TAMANHO];
    int inicio, fim;
};

// Funções da fila
void inicializar(Fila &f);
bool vazia(Fila &f);
bool cheia(Fila &f);
void inserir(Fila &f, int valor);
void remover(Fila &f);

#endif
