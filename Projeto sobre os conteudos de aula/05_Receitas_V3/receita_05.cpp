#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    int n = 10;
    auto it = find(v.begin(), v.end(), n);
    if(it == v.end()) v.push_back(n);
    else cout << "Ja existe";
    return 0;
}
