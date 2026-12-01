/* Uso de constantes para definição do tamanho do vetor
*/ 


#include <iostream>

using namespace std;

int main(){
    //define a constante
    //Boa prática - nome em caixa alta
    const int N = 5;
    int vet[N];

    cout << "Digite 5 valores: \n";
    for(int i=0; i<N; i++){
        cin >> vet[i];
    }
    cout << "Valores: \n";
    for(int i=0; i<N; i++){
        cout << vet[i] << endl;
    }


    return 0;
}