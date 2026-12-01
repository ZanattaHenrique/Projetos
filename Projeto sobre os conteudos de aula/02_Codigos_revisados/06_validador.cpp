#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool valida(string s) {
    stack<char> p;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') p.push(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (p.empty()) return false;
            char t = p.top(); p.pop();
            if ((c == ')' && t != '(') ||
                (c == ']' && t != '[') ||
                (c == '}' && t != '{')) return false;
        }
    }
    return p.empty();
}
int main() {
    string s;
    getline(cin, s);
    if (valida(s)) cout << "Valida\n";
    else cout << "Invalida\n";
}
