#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> pilha;
    pilha.push(10);
    pilha.push(20);
    pilha.push(30);
    if(!pilha.empty()){
        int aux = pilha.top();
        pilha.pop();
        cout << aux << " " << pilha.size();
    }
    return 0;
}
