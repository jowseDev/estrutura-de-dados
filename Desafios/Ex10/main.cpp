#include <iostream>     // Biblioteca para entrada e saída de dados

using namespace std;

int main() {
    // Cria um ponteiro para inteiro e tenta alocar memória dinamicamente
    int *ptr = new (std::nothrow) int;

    *ptr = 200;

    // Verifica se a alocação falhou
    if (!ptr)
        cout << "Erro: Memória insuficiente!" << endl;
    else {
        // Se deu certo, armazena o valor 100 na memória alocada
        *ptr = 100;

        // Exibe o valor armazenado
        cout << "Conteúdo: " << *ptr;

        // Libera a memória alocada
        delete ptr;
    }

    return 0;
}
