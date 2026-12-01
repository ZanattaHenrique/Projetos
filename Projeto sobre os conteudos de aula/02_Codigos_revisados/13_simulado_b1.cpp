#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main() {
    int N; cin >> N;
    stack<int> p; string cmd;
    for (int i = 0; i < N && cin >> cmd; i++) {
        if (cmd == "PUSH") { int x; cin >> x; p.push(x); }
        else if (cmd == "SUB" && p.size() >= 2) {
            int b = p.top(); p.pop();
            int a = p.top(); p.pop(); p.push(a-b);
        } else if (cmd == "DUP" && !p.empty()) {
            int x = p.top(); p.push(x);
        } else if (cmd == "PRINT" && !p.empty()) {
            cout << p.top() << endl; p.pop();
        } else if (cmd == "SIZE") cout << p.size() << endl;
    }
}
