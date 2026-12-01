#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    for(int n : lista){
        cout << n << " ";
    }
    cout << endl;
    return 0;
}
