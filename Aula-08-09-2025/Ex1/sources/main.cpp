#include "../headers/ExemploTAD.h"
#include <iostream>
using namespace std;
int main() {
    float raio, volume, area;

    cout << " Calculo esfera: \n" << endl;
    receberRaio(&raio);
    calcularArea(&raio, &area);
    calcularVolume(&raio, &volume);
    cout << "O resultado do Area: " << endl;
    exibeResultado(&area);
    cout << "O resultado do volume: " << endl;
    exibeResultado(&volume);
    return 0;
}