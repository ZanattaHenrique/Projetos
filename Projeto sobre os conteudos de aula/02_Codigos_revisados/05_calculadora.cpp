#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main() {
    stack<double> p;
    string s;
    while (cin >> s && s != "exit") {
        if (s == "+" || s == "-" || s == "*" || s == "/") {
            if (p.size() < 2) {
                cout << "Underflow!\n";
                continue;
            }
            double b = p.top(); p.pop();
            double a = p.top(); p.pop();
            if (s == "/" && b == 0) {
                p.push(a); p.push(b);
                cout << "Divisao por zero\n";
                continue;
            }
            if (s == "+") p.push(a + b);
            else if (s == "-") p.push(a - b);
            else if (s == "*") p.push(a * b);
            else p.push(a / b);
            cout << p.top() << endl;
        } else p.push(stod(s)); // pressupoe token numerico valido
    }
}
