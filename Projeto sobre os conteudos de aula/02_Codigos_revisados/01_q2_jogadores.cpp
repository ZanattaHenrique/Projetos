#include <iostream>
#include <iomanip>
#include <algorithm>
#include <vector>
using namespace std;

bool decrescente(int a, int b) { return a > b; }

int main() {
    vector<int> iniciantes, veteranos;
    int pontos;
    double soma = 0;
    while (cin >> pontos && pontos > 0) {
        if (pontos < 1000) iniciantes.push_back(pontos);
        else veteranos.push_back(pontos);
        soma += pontos;
    }
    sort(iniciantes.begin(), iniciantes.end());
    sort(veteranos.begin(), veteranos.end(), decrescente);
    cout << "Iniciantes: " << iniciantes.size()
         << " | Veteranos: " << veteranos.size() << endl;
    cout << "Iniciantes (ordem crescente): ";
    for (auto n : iniciantes) cout << n << " ";
    cout << "\nVeteranos (ordem decrescente): ";
    for (auto n : veteranos) cout << n << " ";
    auto qtd = iniciantes.size() + veteranos.size();
    cout << "\nMédia global: " << fixed << setprecision(2);
    if (qtd > 0) cout << soma / qtd << endl;
    else cout << "N/A\n";
    cout << "Pontuações (Iniciantes) | Máxima: ";
    if (!iniciantes.empty())
        cout << *max_element(iniciantes.begin(), iniciantes.end())
             << " | Mínima: " << *min_element(iniciantes.begin(), iniciantes.end());
    else cout << "N/A | Mínima: N/A";
    cout << "\nPontuações (Veteranos) | Máxima: ";
    if (!veteranos.empty())
        cout << *max_element(veteranos.begin(), veteranos.end())
             << " | Mínima: " << *min_element(veteranos.begin(), veteranos.end());
    else cout << "N/A | Mínima: N/A";
    cout << endl;
    return 0;
}
