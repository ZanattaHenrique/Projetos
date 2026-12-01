#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main(){
    stack<int> p;
    string comando;
    while(cin >> comando){
        if(comando == "SAIR") break;
        else if(comando == "PUSH"){
            int n; if(!(cin >> n)) break;
            p.push(n);
        } else if(comando == "PRINT"){
            if(!p.empty()) cout << p.top() << endl;
            else cout << "Pilha vazia." << endl;
        }
    }
    return 0;
}
