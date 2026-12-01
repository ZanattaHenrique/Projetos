#include <iostream>
#include <stack>
#include <iomanip>
using namespace std;

int main(){
    stack<int> pilha;
    pilha.push(10);
    pilha.push(20);
    pilha.push(30);
    stack<int> copia = pilha;
    double soma = 0;
    while(!copia.empty()){
        soma += copia.top();
        copia.pop();
    }
    cout << "Soma: " << soma << endl;
    if(!pilha.empty()) cout << fixed << setprecision(2) << soma / pilha.size();
    return 0;
}
