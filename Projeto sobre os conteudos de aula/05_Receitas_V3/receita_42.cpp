#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v;
    int qtd, n;
    cin >> qtd;
    for(int i = 0; i < qtd && cin >> n; i++) v.push_back(n);
    for(int x : v) cout << x << " ";
    return 0;
}
