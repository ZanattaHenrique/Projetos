#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    int n = 10;
    auto it = find(lista.begin(), lista.end(), n);
    if(it == lista.end()) lista.push_back(n);
    else cout << "Ja existe";
    return 0;
}
