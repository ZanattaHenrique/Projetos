#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> pilha;
    int peso;
    while(cin >> peso && peso > 0){
        if(!pilha.empty() && 1LL * pilha.top() + peso <= 50){
            int aux = pilha.top();
            pilha.pop();
            int soma = aux + peso;
            pilha.push(soma);
            cout << "Consolidada: " << peso << "+" << aux << " = " << soma << "kg" << endl;
        } else {
            pilha.push(peso);
            cout << "Caixa de " << peso << "kg adicionada." << endl;
        }
    }
    cout << "Quantidade: " << pilha.size() << endl;
    stack<int> copia = pilha;
    cout << "Pesos: ";
    while(!copia.empty()){
        cout << copia.top() << " ";
        copia.pop();
    }
    cout << endl;
    return 0;
}
