#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main(){
    stack<int> pilha;
    string cmd;
    while(cin >> cmd){
        if(cmd == "SAIR") break;
        else if(cmd == "PUSH"){
            int n; if(!(cin >> n)) break;
            pilha.push(n);
        } else if(cmd == "PRINT"){
            if(pilha.empty()) cout << "Pilha vazia." << endl;
            else cout << pilha.top() << endl;
        } else if(cmd == "ADD" || cmd == "SUB" || cmd == "MUL"){
            if(pilha.size() < 2){cout << "Operacao invalida." << endl; continue;}
            int b = pilha.top(); pilha.pop();
            int a = pilha.top(); pilha.pop();
            if(cmd == "ADD") pilha.push(a+b);
            else if(cmd == "SUB") pilha.push(a-b);
            else pilha.push(a*b);
        }
    }
    return 0;
}
