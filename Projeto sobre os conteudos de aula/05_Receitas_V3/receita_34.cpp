#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    if(!lista.empty()) cout << lista.front() << " " << lista.back();
    return 0;
}
