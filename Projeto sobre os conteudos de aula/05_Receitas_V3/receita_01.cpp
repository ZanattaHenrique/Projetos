#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    for(auto it = v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}
