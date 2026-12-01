#include <iostream>
#include <stack>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

int avaliarRPN(const vector<string>& tokens) {
    stack<int> pilha;

    for (const string& token : tokens) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            int b = pilha.top();
            pilha.pop();

            int a = pilha.top();
            pilha.pop();

            if (token == "+") {
                pilha.push(a + b);
            }
            else if (token == "-") {
                pilha.push(a - b);
            }
            else if (token == "*") {
                pilha.push(a * b);
            }
            else if (token == "/") {
                pilha.push(a / b);
            }
        } else {
            pilha.push(stoi(token));
        }
    }

    return pilha.top();
}

int main() {
    string linha;
    getline(cin, linha);

    stringstream ss(linha);
    vector<string> tokens;
    string token;

    while (ss >> token) {
        tokens.push_back(token);
    }

    cout << avaliarRPN(tokens) << endl;

    return 0;
}
