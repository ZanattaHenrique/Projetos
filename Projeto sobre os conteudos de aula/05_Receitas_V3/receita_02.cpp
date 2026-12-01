#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    for(auto it = v.rbegin(); it != v.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}
