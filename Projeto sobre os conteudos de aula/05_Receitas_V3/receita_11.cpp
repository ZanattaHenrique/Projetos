#include <iostream>
#include <list>
#include <iomanip>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    double soma = 0;
    for(auto it = lista.begin(); it != lista.end(); it++) soma += *it;
    cout << "Soma: " << soma << endl;
    if(!lista.empty()) cout << fixed << setprecision(2) << soma / lista.size();
    else cout << "Sem media";
    return 0;
}
