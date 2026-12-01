//Primeiro exemplo de vetores
#include <iostream>

using namespace std;

int main(){

    int vet[6];
    cout << "Informe 6 valores :\n";

    //Preencheu o vetor com valores
    //informados pelo usuário
    for(int i=0; i<6; i++){
        cin >> vet[i];
    }

    //Exibir esse valores,
    cout << "Valores: ";
    for(int i=0; i<6; i++){
        cout << vet[i] << " ";
    }
    cout << endl;

    // Exibir o vetor de forma reversa
    //INicia no ultimo indice
    // vai ate o primeiro - decrementando o valor do 'i'
    cout << "Valores em ordem inversa: ";
    for(int i=5; i>=0; i--){
        cout << vet[i] << " ";
    }

    cout << endl;

    //Exibir o valor e o indice 
    //onde esse valor se encontra
    cout << "Valores: ";
    for(int i=0; i<6; i++){
        cout << "INDICE: " << i << " = " << vet[i] << endl;
    }


    return 0;
}