#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

bool decrescente(double a, double b){
    return a > b;
}

int main(){
    vector<double> comuns, especiais;
    double valor, somaComuns = 0, somaEspeciais = 0;
    while(cin >> valor && valor > 0){
        if(valor >= 500){
            especiais.push_back(valor);
            somaEspeciais += valor;
        } else {
            comuns.push_back(valor);
            somaComuns += valor;
        }
    }
    sort(comuns.begin(), comuns.end(), decrescente);
    sort(especiais.begin(), especiais.end());
    cout << "Vendas comuns: " << comuns.size() << endl;
    cout << "Vendas especiais: " << especiais.size() << endl;
    cout << fixed << setprecision(2);
    cout << "Comuns: ";
    for(auto it = comuns.begin(); it != comuns.end(); it++) cout << *it << " ";
    cout << "\nEspeciais: ";
    for(auto it = especiais.begin(); it != especiais.end(); it++) cout << *it << " ";
    auto total = comuns.size() + especiais.size();
    cout << "\nMedia global: ";
    if(total > 0) cout << (somaComuns + somaEspeciais) / total << endl;
    else cout << "N/A" << endl;
    cout << "Media especiais: ";
    if(!especiais.empty()) cout << somaEspeciais / especiais.size() << endl;
    else cout << "N/A" << endl;
    if(!comuns.empty()) cout << "Comuns | Maxima: " << *max_element(comuns.begin(), comuns.end())
        << " | Minima: " << *min_element(comuns.begin(), comuns.end()) << endl;
    if(!especiais.empty()) cout << "Especiais | Maxima: " << *max_element(especiais.begin(), especiais.end())
        << " | Minima: " << *min_element(especiais.begin(), especiais.end()) << endl;
    cout << "Percentual de especiais: ";
    if(total > 0) cout << 100.0 * especiais.size() / total << "%" << endl;
    else cout << "N/A" << endl;
    return 0;
}
