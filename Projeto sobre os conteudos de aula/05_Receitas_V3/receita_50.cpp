#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    string s; cin >> s;
    stack<char> p;
    bool ok = true;
    for(char c : s){
        if(c=='(' || c=='[' || c=='{') p.push(c);
        else if(c==')' || c==']' || c=='}'){
            if(p.empty()){ok=false; break;}
            char a=p.top();
            if((a=='(' && c==')') || (a=='[' && c==']') || (a=='{' && c=='}')) p.pop();
            else {ok=false; break;}
        }
    }
    cout << (ok && p.empty() ? "Valida" : "Invalida");
    return 0;
}
