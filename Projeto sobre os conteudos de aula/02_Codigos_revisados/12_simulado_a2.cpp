#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    int x;
    while (cin >> x && x > 0) {
        if (!q.empty() && 1LL*q.front()+x <= 80) {
            int soma = q.front()+x; q.pop(); q.push(soma);
        } else q.push(x);
    }
    auto copia = q;
    cout << "Fila: ";
    while (!copia.empty()) { cout << copia.front() << " "; copia.pop(); }
    cout << "\nQuantidade: " << q.size() << endl;
}
