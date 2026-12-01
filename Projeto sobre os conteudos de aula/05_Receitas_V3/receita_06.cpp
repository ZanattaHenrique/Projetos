#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    if(!v.empty()){
        cout << *max_element(v.begin(), v.end()) << " "
             << *min_element(v.begin(), v.end());
    }
    return 0;
}
