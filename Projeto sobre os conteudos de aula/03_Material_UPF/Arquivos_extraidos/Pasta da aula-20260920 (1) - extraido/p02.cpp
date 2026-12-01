/* Define o tamanho do vetor de forma dinamica.

o usuário irá definir

*/

#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "Defina o tamanho do vetor: \n";
    cin >> n;    
    int vet[n];

    cout << "Informe " << n << " valores inteiros\n";
    for (int i=0; i<n;i++){
        cin >> vet[i];
    }

    cout << "Valores: \n";
    for(int i=0; i<n; i++){
        cout << vet[i] << endl;
    }


    return 0;
}