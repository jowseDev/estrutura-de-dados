#include <iostream>
#include <string>
using namespace std;

struct Animal {
    string nome;
    string especie;
    string raca;
    int idade;
};

void cadastrarAnimal(string *ptrNome, string *ptrEspecie, string *ptrRaca, int *ptrIdade) {
    cout << "Diga o nome do bicho: ";
    cin >> *ptrNome;

    cout << "Qual é sua espécie: ";
    cin >> *ptrEspecie;

    cout << "Qual é sua raça: ";
    cin >> *ptrRaca;

    cout << "Qual é sua idade: ";
    cin >> *ptrIdade;
}

void exibirCadastro(string *ptrNome, string *ptrEspecie, string *ptrRaca, int *ptrIdade) {
    cout << "\n--- Dados do Animal ---" << endl;
    cout << "Nome: " << *ptrNome << endl;
    cout << "Espécie: " << *ptrEspecie << endl;
    cout << "Raça: " << *ptrRaca << endl;
    cout << "Idade: " << *ptrIdade << " anos" << endl;
}

int main() {
    Animal cadAnimal;
    string *ptr1 = &cadAnimal.nome;
    string *ptr2 = &cadAnimal.especie;
    string *ptr3 = &cadAnimal.raca;
    int *ptr4 = &cadAnimal.idade;

    cadastrarAnimal(ptr1, ptr2, ptr3, ptr4);
    exibirCadastro(ptr1, ptr2, ptr3, ptr4);

    return 0;
}
