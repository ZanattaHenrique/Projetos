
#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> prioritario;
    queue<string> normal;

    int opcao, tipo;
    string nome;

    do {
        cout << "\n--- CENTRAL DE ATENDIMENTO ---\n";
        cout << "1 - Entrada de cliente\n";
        cout << "2 - Atender cliente\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        cin >> opcao;

        switch (opcao) {
            case 1:
                cout << "Nome do cliente: ";
                cin >> ws;
                getline(cin, nome);

                cout << "Tipo de atendimento:\n";
                cout << "1 - Prioritario\n";
                cout << "2 - Normal\n";
                cin >> tipo;

                if (tipo == 1) {
                    prioritario.push(nome);
                    cout << "Cliente adicionado na fila prioritaria!\n";
                } else if (tipo == 2) {
                    normal.push(nome);
                    cout << "Cliente adicionado na fila normal!\n";
                } else {
                    cout << "Tipo invalido!\n";
                }
                break;

            case 2:
                if (!prioritario.empty()) {
                    cout << "Chamando: " << prioritario.front() << endl;
                    prioritario.pop();
                } else if (!normal.empty()) {
                    cout << "Chamando: " << normal.front() << endl;
                    normal.pop();
                } else {
                    cout << "Nenhum cliente aguardando!\n";
                }
                break;

            case 0:
                cout << "Encerrando programa...\n";
                break;

            default:
                cout << "Opcao invalida!\n";
        }

    } while (opcao != 0);

    return 0;
}
