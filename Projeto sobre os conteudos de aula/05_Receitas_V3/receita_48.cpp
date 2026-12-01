#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> p;
    p.push(10); p.push(20); p.push(30);
    if(!p.empty()) cout << p.top() << endl;
    stack<int> copia = p;
    while(!copia.empty()){
        cout << copia.top() << " ";
        copia.pop();
    }
    return 0;
}
