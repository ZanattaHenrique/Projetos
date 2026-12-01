#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> pilha_voltar;    // histórico para voltar
    stack<string> pilha_avancar; // histórico para avançar
    string current = "SEM HISTORICO"; // página atual
    string comando, url;

    while (cin >> comando) {
        if (comando == "VISIT") {
            cin >> url;
            if (current != "SEM HISTORICO")
                pilha_voltar.push(current);
            current = url;
            // limpa a pilha de avanço
            while (!pilha_avancar.empty())
                pilha_avancar.pop();
        } 
        else if (comando == "BACK") {
            if (pilha_voltar.empty()) {
                cout << "SEM HISTORICO" << endl;
            } else {
                pilha_avancar.push(current);
                current = pilha_voltar.top();
                pilha_voltar.pop();
            }
        } 
        else if (comando == "FORWARD") {
            if (pilha_avancar.empty()) {
                cout << "SEM HISTORICO" << endl;
            } else {
                pilha_voltar.push(current);
                current = pilha_avancar.top();
                pilha_avancar.pop();
            }
        } 
        else if (comando == "SHOW") {
            cout << current << endl;
        }
    }
    return 0;
}
