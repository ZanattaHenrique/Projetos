#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
int main() {
    vector<int> neg, nao;
    int x; double soma = 0;
    while (cin >> x && x != -999) {
        if (x < 0) neg.push_back(x); else nao.push_back(x);
        soma += x;
    }
    sort(neg.begin(), neg.end(), [](int a,int b){return a>b;});
    sort(nao.begin(), nao.end());
    cout << "Negativas (" << neg.size() << "): ";
    for (auto n : neg) cout << n << " ";
    cout << "\nNao negativas (" << nao.size() << "): ";
    for (auto n : nao) cout << n << " ";
    auto qtd = neg.size() + nao.size();
    cout << "\nMedia: " << fixed << setprecision(2);
    if (qtd) cout << soma/qtd << endl; else cout << "N/A\n";
    if (!neg.empty()) cout << "Maior negativo: " << neg.front() << endl;
    if (!nao.empty()) cout << "Maior nao negativo: " << nao.back() << endl;
}
