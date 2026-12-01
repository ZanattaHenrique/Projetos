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
            int n; if(!(cin >> n)) break; pilha.push(n);
        } else if(cmd == "SIZE") cout << pilha.size() << endl;
        else if(cmd == "POP" || cmd == "TOP" || cmd == "PRINT"){
            if(pilha.empty()) cout << "Pilha vazia." << endl;
            else if(cmd == "POP") pilha.pop();
            else if(cmd == "TOP") cout << pilha.top() << endl;
            else {
                stack<int> copia = pilha;
                while(!copia.empty()) {cout << copia.top() << " "; copia.pop();}
                cout << endl;
            }
        }
    }
    return 0;
}
