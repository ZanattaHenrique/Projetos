//Exemplo de ordenação com o std::sort
#include <iostream>
#include <algorithm> // Necessário para std::sort
using namespace std;
int main(){

    int numeros[10]{42,15,8,99,23,4,16,81,7,34};
    cout << "Array original: ";
    for(int i=0; i<10;i++){
        cout << numeros[i] << " "; 
    }
    cout << endl << endl;
    //Função de ordenação
    //array a ser ordenado,
    sort(numeros,numeros+10);    
    cout << "Array ordenado: ";
    for(int i=0; i<10;i++){
        cout << numeros[i] << " "; 
    }
   
    return 0;
}