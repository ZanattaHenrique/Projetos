#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> esteira;
    int peso;
    while (cin >> peso && peso > 0) {
        if (!esteira.empty() && 1LL * esteira.front() + peso <= 50) {
            int aux = esteira.front();
            int soma = aux + peso;
            esteira.pop();
            esteira.push(soma);
            cout << "Consolidada: " << peso << "+" << aux
                 << " = " << soma << "kg" << endl;
        } else {
            esteira.push(peso);
            cout << "Caixa de " << peso << "kg adicionada." << endl;
        }
    }
    cout << "Expediente encerrado. Caixas na esteira: "
         << esteira.size() << endl;
    return 0;
}
