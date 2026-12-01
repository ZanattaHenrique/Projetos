#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    int peso, descartes = 0, consolidacoes = 0;
    while(cin >> peso && peso > 0){
        if(peso > 60){
            descartes++;
            cout << "Caixa de " << peso << "kg descartada." << endl;
            continue;
        }
        if(!fila.empty() && fila.front() + peso <= 60){
            int aux = fila.front();
            fila.pop();
            fila.push(aux + peso);
            consolidacoes++;
            cout << "Consolidada: " << peso << "+" << aux << " = " << aux + peso << "kg" << endl;
        } else {
            fila.push(peso);
            cout << "Caixa de " << peso << "kg adicionada." << endl;
        }
    }
    cout << "Consolidacoes: " << consolidacoes << endl;
    cout << "Descartadas: " << descartes << endl;
    cout << "Caixas restantes: " << fila.size() << endl;
    queue<int> copia = fila;
    cout << "Pesos: ";
    while(!copia.empty()){
        cout << copia.front() << " ";
        copia.pop();
    }
    cout << endl;
    return 0;
}
