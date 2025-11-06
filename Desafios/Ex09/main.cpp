#include <iostream>
using namespace std;

int main() {

    int x = 10;
    int *p;

    p = &x;
    cout << "Endereço na memoria: "<< p << endl;
    cout << "O que está nesse endereço da memoria: "<< *p;

    return 0;
}