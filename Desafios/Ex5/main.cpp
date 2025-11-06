#include <iostream>
using namespace std;
// Faça um programa que recebe nome, nota válida (0.0 e 100.0) e nome da disciplina. Faça a verificação se o aluno passou ou não.
// Sabe-se que nota >=60 ele está aprovado e caso contrário está reprovado. Utilize a seguinte estrutura:
// double nota, *ptrNota;
// string nome, disc, *ptrNome;
// ptrNota = &nota;
// ptrNome = &nome;

int main() {
    double nota = 0, *ptrNota;
    string nome , disc, *ptrNome;
    ptrNota = &nota;
    ptrNome = &nome;

    cout << "Digite o nome do aluno: " << endl; cin >> nome;
    cout << "Digite a diciplina : " << endl; cin >> disc;
    cout << "Digite a nota do aluno: : " << endl; cin >> nota;

    if(*ptrNota >= 60.0) {
        cout << "Na disciplica de "<< disc << ", O aluno " << *ptrNome << " passou zé!!" << endl;
    }else {
        cout << "Na disciplica de "<< disc << ", o aluno " << *ptrNome << " Reprovou!!!!!" << endl;
    }

    return 0;
}