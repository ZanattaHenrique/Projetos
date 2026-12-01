
#include <iostream>
#include <list>

using namespace std;

struct Mercadoria {
    char nome[50];
    int quantidade;
    char marca[50];
};

int main() {
    list<Mercadoria> compras;
    int opcao;

    do {
        cout << "\n===== LISTA DE COMPRAS =====\n";
        cout << "1. Adicionar item\n";
        cout << "2. Remover item\n";
        cout << "3. Listar todos os itens\n";
        cout << "4. Sair\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        cin.ignore(1000, '\n');

        switch (opcao) {
            case 1: {
                Mercadoria item;

                cout << "Nome: ";
                cin.getline(item.nome, 50);

                cout << "Quantidade: ";
                cin >> item.quantidade;
                cin.ignore(1000, '\n');

                cout << "Marca: ";
                cin.getline(item.marca, 50);

                compras.push_back(item);
                cout << "Item adicionado com sucesso!\n";
                break;
            }

            case 2: {
                if (compras.empty()) {
                    cout << "A lista esta vazia.\n";
                    break;
                }

                int numero = 1;
                for (const Mercadoria &item : compras) {
                    cout << numero << ". " << item.nome << "\n";
                    numero++;
                }

                int posicao;
                cout << "Numero do item a remover: ";
                cin >> posicao;
                cin.ignore(1000, '\n');

                if (posicao < 1 || posicao > static_cast<int>(compras.size())) {
                    cout << "Item invalido.\n";
                } else {
                    list<Mercadoria>::iterator it = compras.begin();
                    for (int i = 1; i < posicao; i++) {
                        it++;
                    }
                    compras.erase(it);
                    cout << "Item removido com sucesso!\n";
                }
                break;
            }

            case 3: {
                if (compras.empty()) {
                    cout << "A lista esta vazia.\n";
                } else {
                    int numero = 1;
                    cout << "\n--- ITENS DA LISTA ---\n";
                    for (const Mercadoria &item : compras) {
                        cout << numero << ". Nome: " << item.nome
                             << " | Quantidade: " << item.quantidade
                             << " | Marca: " << item.marca << "\n";
                        numero++;
                    }
                }
                break;
            }

            case 4:
                cout << "Programa encerrado.\n";
                break;

            default:
                cout << "Opcao invalida.\n";
        }
    } while (opcao != 4);

    return 0;
}
