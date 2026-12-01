#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main() {
    int N;
    cin >> N;
    stack<int> pilha;
    string cmd;
    for (int i = 0; i < N && cin >> cmd; i++) {
        if (cmd == "PUSH") {
            int x; cin >> x;
            pilha.push(x);
        } else if (cmd == "PRINT") {
            if (!pilha.empty()) {
                cout << pilha.top() << endl;
                pilha.pop();
            }
        } else if (cmd == "ADD" || cmd == "SUB" || cmd == "MUL") {
            if (pilha.size() < 2) continue;
            int b = pilha.top(); pilha.pop();
            int a = pilha.top(); pilha.pop();
            if (cmd == "ADD") pilha.push(a + b);
            else if (cmd == "SUB") pilha.push(a - b);
            else pilha.push(a * b);
        }
    }
    return 0;
}
