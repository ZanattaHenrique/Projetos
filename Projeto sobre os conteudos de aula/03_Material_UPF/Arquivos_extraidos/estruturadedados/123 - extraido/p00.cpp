// PRIMEIRO EXEMPLO DE PONTEIROS

#include <iostream>

using namespace std;

int main(){

    int n = 10; // variável do tipo int
    int *p; //p é um ponteiro para int

    p = &n; //p recebeu o end. mem. de n

    cout << p << endl; //end. memoria
    cout << *p << endl; //valor apontado por p

    n = 20;
    cout << *p << endl; //valor apontado por p

    int b = *p/4;
    cout << b << endl;


    return 0;
}