#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main() {
    stack<string> voltar, avancar;
    string atual, cmd, url;
    while (cin >> cmd) {
        if (cmd == "VISIT") {
            cin >> url;
            if (!atual.empty()) voltar.push(atual);
            atual = url;
            while (!avancar.empty()) avancar.pop();
        } else if (cmd == "BACK") {
            if (voltar.empty()) cout << "SEM HISTORICO\n";
            else {
                avancar.push(atual);
                atual = voltar.top(); voltar.pop();
            }
        } else if (cmd == "FORWARD") {
            if (avancar.empty()) cout << "SEM HISTORICO\n";
            else {
                voltar.push(atual);
                atual = avancar.top(); avancar.pop();
            }
        } else if (cmd == "SHOW") {
            if (atual.empty()) cout << "SEM HISTORICO\n";
            else cout << atual << endl;
        }
    }
}
