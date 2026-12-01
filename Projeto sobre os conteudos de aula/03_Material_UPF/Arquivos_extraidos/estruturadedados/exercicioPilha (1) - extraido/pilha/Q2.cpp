#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    string expressao;
    getline(cin, expressao);

    stack<char> pilha;
    bool bemFormada = true;

    for (char c : expressao) {
        if (c == '(') {
            pilha.push(c);
        }
        else if (c == '[') {
            // Colchetes nao podem aparecer dentro de parenteses.
            if (!pilha.empty() && pilha.top() == '(') {
                bemFormada = false;
                break;
            }

            pilha.push(c);
        }
        else if (c == '{') {
            // Chaves nao podem aparecer dentro de colchetes ou parenteses.
            if (!pilha.empty() && (pilha.top() == '[' || pilha.top() == '(')) {
                bemFormada = false;
                break;
            }

            pilha.push(c);
        }
        else if (c == ')') {
            if (pilha.empty() || pilha.top() != '(') {
                bemFormada = false;
                break;
            }

            pilha.pop();
        }
        else if (c == ']') {
            if (pilha.empty() || pilha.top() != '[') {
                bemFormada = false;
                break;
            }

            pilha.pop();
        }
        else if (c == '}') {
            if (pilha.empty() || pilha.top() != '{') {
                bemFormada = false;
                break;
            }

            pilha.pop();
        }
    }

    if (!pilha.empty()) {
        bemFormada = false;
    }

    if (bemFormada) {
        cout << "Bem formada" << endl;
    } else {
        cout << "Mal formada" << endl;
    }

    return 0;
}
