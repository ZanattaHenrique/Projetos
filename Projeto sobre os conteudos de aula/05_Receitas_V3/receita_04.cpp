#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    double soma = 0;
    for(auto it = v.begin(); it != v.end(); it++) soma += *it;
    cout << "Soma: " << soma << endl;
    if(!v.empty()) cout << fixed << setprecision(2) << soma / v.size();
    else cout << "Sem media";
    return 0;
}
