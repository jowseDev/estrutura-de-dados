#include <iostream>
using namespace std;

#define TAMANHO 10 // tamanho máximo da fila

struct Fila {
    int elementos[TAMANHO];
    int inicio, fim;

    void inicializar() {
        inicio = 0;
        fim = -1;
    }

    bool vazia() {
        return (fim < inicio);
    }

    bool cheia() {
        return (fim == TAMANHO - 1);
    }

    void inserir(int valor) {
        if (cheia()) {
            cout << "Fila cheia! Nao e possivel inserir " << valor << endl;
        } else {
            fim++;
            elementos[fim] = valor;
        }
    }

    void remover() {
        if (vazia()) {
            cout << "Fila vazia! Nao ha elementos para remover." << endl;
        } else {
            cout << "Atendendo: " << elementos[inicio] << endl;
            inicio++;
        }
    }
};

int main() {
    Fila fila;
    fila.inicializar();

    int numero;

    cout << "Digite numeros para inserir na fila (0 encerra):" << endl;
    while (true) {
        cout << "Numero: ";
        cin >> numero;

        if (numero == 0) break; // condição de parada
        fila.inserir(numero);
    }

    cout << "\n--- Atendimento da fila ---\n";
    while (!fila.vazia()) {
        fila.remover();
    }

    cout << "\nTodos os elementos foram atendidos. Fila vazia!\n";

    return 0;
}
