#include <iostream>

using namespace std;

int main(){
    int a = 10;
    int *p = &a;// P aponta para o end de A

    int **pp; //declara um ponteiro para ponteiro

    /*
    Atribuímos o end. do ponteiro 'P' 
    ao ponteiro de ponteiros 'PP'
    */
    pp = &p;
      
    cout << pp  << " " //imprime o endereço de 'p'por meio do ponteiro 'pp'
         << *pp << " " // imprime o valor apontado por 'pp'. Este valor é o endereço de 'A' (valor de 'p')
         << **pp << endl; //Imprime o valor apontado 2x por 'pp', ou seja o valor de 'A' (10)


    return 0;
}