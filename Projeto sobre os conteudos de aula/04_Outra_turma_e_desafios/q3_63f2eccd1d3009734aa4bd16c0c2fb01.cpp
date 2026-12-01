#include <iostream>
#include <queue>

using namespace std;

int main(){

    queue<int> esteira;
    
    
    while (true){
        
        int peso = 0;
        cin >> peso;

        if (peso > 0){

            if (esteira.empty()){
                esteira.push(peso);
                cout << "Caixa de " << peso << "kg adicionada." << endl;
            }
            else {

                if (esteira.front()+peso <= 50){

                    int aux = esteira.front();
                    int soma = aux+peso;

                    esteira.pop();
                    esteira.push(soma);

                    cout << "Consolidada: " << peso << "+" << aux << " = " << soma << "kg" << endl;

                }
                else {

                    esteira.push(peso);
                    cout << "Caixa de " << peso << "kg adicionada." << endl;
                }


            }
        }
        else {
            cout << "Expediente encerrado. Caixas na esteira: " << esteira.size() << endl;
            return 0;
        }

    }

    return 0;
}