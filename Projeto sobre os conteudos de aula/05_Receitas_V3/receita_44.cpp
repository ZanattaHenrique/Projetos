#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<double> v;
    double n;
    while(cin >> n && n >= 0){
        if(n > 10) continue;
        v.push_back(n);
    }
    cout << v.size();
    return 0;
}
