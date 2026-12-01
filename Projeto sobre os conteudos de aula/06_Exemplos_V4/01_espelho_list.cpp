#include <iostream>
#include <list>
#include <algorithm>
#include <iomanip>
using namespace std;

bool decrescente(int a, int b){
    return a > b;
}

int main(){
    list<int> iniciantes, veteranos;
    int pontos;
    double soma = 0;
    while(cin >> pontos && pontos > 0){
        if(pontos < 1000){
            iniciantes.push_back(pontos);
        } else {
            veteranos.push_back(pontos);
        }
        soma += pontos;
    }
    iniciantes.sort(decrescente);
    veteranos.sort();
    cout << "Iniciantes: " << iniciantes.size() << endl;
    cout << "Veteranos: " << veteranos.size() << endl;
    cout << "Iniciantes: ";
    for(auto it = iniciantes.begin(); it != iniciantes.end(); it++){
        cout << *it << " ";
    }
    cout << "\nVeteranos: ";
    for(auto it = veteranos.begin(); it != veteranos.end(); it++){
        cout << *it << " ";
    }
    auto total = iniciantes.size() + veteranos.size();
    cout << "\nMedia global: " << fixed << setprecision(2);
    if(total > 0) cout << soma / total << endl;
    else cout << "N/A" << endl;
    if(!iniciantes.empty()){
        cout << "Iniciantes | Maxima: " << *max_element(iniciantes.begin(), iniciantes.end())
             << " | Minima: " << *min_element(iniciantes.begin(), iniciantes.end()) << endl;
    } else cout << "Iniciantes: N/A" << endl;
    if(!veteranos.empty()){
        cout << "Veteranos | Maxima: " << *max_element(veteranos.begin(), veteranos.end())
             << " | Minima: " << *min_element(veteranos.begin(), veteranos.end()) << endl;
    } else cout << "Veteranos: N/A" << endl;
    return 0;
}
