#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> pilha;
    pilha.push(10);
    pilha.push(20);
    pilha.push(30);
    stack<int> copia = pilha;
    while(!copia.empty()){
        cout << copia.top() << " ";
        copia.pop();
    }
    cout << endl << pilha.size();
    return 0;
}
