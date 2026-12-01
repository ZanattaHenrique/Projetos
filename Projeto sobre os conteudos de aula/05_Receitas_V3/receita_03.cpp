#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {30, 10, 20};
    for(int n : v){
        cout << n << " ";
    }
    cout << endl;
    return 0;
}
