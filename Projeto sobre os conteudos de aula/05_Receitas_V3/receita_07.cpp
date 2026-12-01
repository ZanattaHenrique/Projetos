#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    for(auto it = v.begin(); it != v.end(); ){
        if(*it > 15) it = v.erase(it);
        else ++it;
    }
    for(int n : v) cout << n << " ";
    return 0;
}
