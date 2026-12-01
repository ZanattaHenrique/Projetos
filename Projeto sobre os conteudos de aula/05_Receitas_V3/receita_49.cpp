#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;
    stack<char> p;
    bool valida = true;
    for(char c : s){
        if(c == '(') p.push(c);
        else if(c == ')'){
            if(p.empty()){ valida = false; break; }
            p.pop();
        }
    }
    if(!p.empty()) valida = false;
    cout << (valida ? "Valida" : "Invalida");
    return 0;
}
