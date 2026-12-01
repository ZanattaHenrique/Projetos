#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> pilha;
    pilha.push(10);
    pilha.push(20);
    pilha.push(30);
    cout << pilha.size() << endl;
    cout << boolalpha << pilha.empty();
    return 0;
}
