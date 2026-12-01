#include <iostream>
#include <vector>

using namespace std;

int main(){

    vector<int> vetor_numeros;
    int numero;

    while(true){
        cin >> numero;
        if(numero == 0){
            break;
        }

        auto buscar  = find(vetor_numeros.begin(), vetor_numeros.end(), numero);

        if(buscar == vetor_numeros.end()){
            vetor_numeros.push_back(numero);
        }
        else{
            cout << "Esse numero ja existe..." << endl;
        }
    }

    //QTD DE ELEMENTOS ARMAZENADOS
    cout << "Qtd de elementos armazenados: " << vetor_numeros.size() << endl;

    //MAIOR VALOR
    int maior_valor = 0;
    for(int i=0; i < vetor_numeros.size(); i++){
        if(vetor_numeros[i] > maior_valor){
            maior_valor = vetor_numeros[i];
        }
    }
    cout << endl;
    cout << "Maior valor: " << maior_valor << endl;


    //MENOR VALOR
    int menor_valor = 0;
    for(int i=0; i < vetor_numeros.size(); i++){
        if(vetor_numeros[i] < menor_valor){
            menor_valor = vetor_numeros[i];
        }
    }
    cout << endl;
    cout << "Menor valor: " << menor_valor << endl;


    //EXIBIR NA ORDEM Q FORAM INSERIDOS
    cout << endl;
    cout << "Ordem q foram inseridos: ";
    for(int i=0; i < vetor_numeros.size(); i++){
        cout << vetor_numeros[i] << " ";
    }


    //EXIBIR AO CONTRARIO
    cout << endl;
    cout << "Ordem ao contrario: ";
    for(int i=vetor_numeros.size() - 1; i >= 0; i--){
        cout << vetor_numeros[i] << " ";
    }


    return 0;
}