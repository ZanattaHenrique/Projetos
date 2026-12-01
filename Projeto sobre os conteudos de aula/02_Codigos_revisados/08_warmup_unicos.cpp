#include <iostream>
#include <list>
#include <algorithm>
using namespace std;
int main() {
    list<double> valores;
    double x;
    while (cin >> x && x != 0.0) {
        if (find(valores.begin(), valores.end(), x) == valores.end())
            valores.push_back(x);
    }
    cout << "Tamanho:" << valores.size() << endl;
    cout << "Maior valor: ";
    if (!valores.empty())
        cout << *max_element(valores.begin(), valores.end()) << endl;
    else cout << "N/A\n";
    cout << "Valores: ";
    for (auto n : valores) cout << n << " ";
    cout << "\nReverso: ";
    for (auto it = valores.rbegin(); it != valores.rend(); it++)
        cout << *it << " ";
    cout << endl;
}
