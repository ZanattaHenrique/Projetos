#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    stack<string> voltar;
    stack<string> avancar;

    string atual = "";
    string linha;

    while (getline(cin, linha)) {
        if (linha.rfind("VISIT ", 0) == 0) {
            string url = linha.substr(6);

            if (!atual.empty()) {
                voltar.push(atual);
            }

            atual = url;

            while (!avancar.empty()) {
                avancar.pop();
            }
        }
        else if (linha == "BACK") {
            if (voltar.empty()) {
                cout << "SEM HISTORICO" << endl;
            } else {
                if (!atual.empty()) {
                    avancar.push(atual);
                }

                atual = voltar.top();
                voltar.pop();
            }
        }
        else if (linha == "FORWARD") {
            if (avancar.empty()) {
                cout << "SEM HISTORICO" << endl;
            } else {
                if (!atual.empty()) {
                    voltar.push(atual);
                }

                atual = avancar.top();
                avancar.pop();
            }
        }
        else if (linha == "SHOW") {
            if (atual.empty()) {
                cout << "SEM HISTORICO" << endl;
            } else {
                cout << atual << endl;
            }
        }
    }

    return 0;
}
