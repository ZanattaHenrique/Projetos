#include <iostream>
#include <queue>
#include <string>
using namespace std;
int main() {
    queue<string> prioridade, normal;
    string cmd, nome;
    while (cin >> cmd && cmd != "FIM") {
        if (cmd == "P" || cmd == "N") {
            getline(cin >> ws, nome);
            if (cmd == "P") prioridade.push(nome);
            else normal.push(nome);
        } else if (cmd == "A") {
            if (!prioridade.empty()) {
                cout << prioridade.front() << endl;
                prioridade.pop();
            } else if (!normal.empty()) {
                cout << normal.front() << endl;
                normal.pop();
            } else cout << "Fila vazia\n";
        }
    }
}
