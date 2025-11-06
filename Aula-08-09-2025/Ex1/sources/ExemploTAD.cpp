#include <math.h>
#include "../headers/ExemploTAD.h"
#include <iostream>
using namespace std;
void receberRaio(float *ptrRaio) {
    do{
        cout << "Informe o raio:" << endl;
        cin >> *ptrRaio;
    }while (*ptrRaio <= 0);
}
void calcularArea(float *ptrRaio, float *ptrArea) {
    *ptrArea = 4 * M_PI * pow(*ptrRaio, 2);
}
void calcularVolume(float *ptrRaio, float *ptrArea) {
    *ptrArea = 4 * M_PI * pow(*ptrRaio, 2);
}
void exibeResultado(float *ptrResult) {
    cout << "O resultado é: " << *ptrResult ;

}