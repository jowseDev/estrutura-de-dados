#include <iostream>
using namespace std;

struct Produto{
    int codigo;
    string nome;
    int preco;
};
int main() {

    Produto Teclado;
    Teclado.codigo = 0;
    Teclado.preco = 0;
    cout << "Digite o código do produto: " << endl;
    cin >> Teclado.codigo;
    cout << "Digite o Nome do produto: " << endl;
    cin >> Teclado.nome;
    cout << "Digite o Preco do produto: " << endl;
    cin >> Teclado.preco;

    int *ptr;
    ptr = &Teclado.codigo;

    cout << *ptr;

    return 0;
}