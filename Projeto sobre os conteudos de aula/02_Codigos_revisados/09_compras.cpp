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
    int op;
    // 1 adicionar, 2 remover por posicao, 3 listar, 4 sair
    while (cin >> op && op != 4) {
        cin.ignore(1000, '\n');
        if (op == 1) {
            Mercadoria m;
            cin.getline(m.nome, 50);
            cin >> m.quantidade;
            cin.ignore(1000, '\n');
            cin.getline(m.marca, 50);
            compras.push_back(m);
        } else if (op == 2) {
            int pos; cin >> pos;
            if (pos >= 1 && pos <= (int)compras.size()) {
                auto it = compras.begin();
                for (int i = 1; i < pos; i++) ++it;
                compras.erase(it);
            } else cout << "Item invalido\n";
        } else if (op == 3) {
            int i = 1;
            for (const Mercadoria &m : compras)
                cout << i++ << ". " << m.nome << " "
                     << m.quantidade << " " << m.marca << endl;
        }
    }
}
