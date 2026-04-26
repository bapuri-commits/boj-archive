#include <iostream>
#include <string>
#include <stack>

using namespace std;

string Expression;
stack<string> e;

int main(void) {
    cin >> Expression;

    for (int i = 0; i < Expression.size(); i++) {
        string val(1, Expression[i]);


        if (val != "+" && val != "-" && val != "*" && val != "/" && val != "(" && val != ")") {
            cout << val;
        }
        else {
            if (!e.size())
            {
                e.push(val);
            }
            else {
                string top = e.top();
                if (val == "(" || val == ")") {
                    if (val == "(") e.push(val);
                    else {
                        while (e.top() != "(") { cout << e.top(); e.pop(); }
                        e.pop();
                    }
                }
                else if (val == "*" || val == "/") {
                    if (top == "*" || top == "/") {
                        while (!e.empty() && (e.top() == "*" || e.top() == "/")) { cout << e.top(); e.pop(); }
                    }
                    e.push(val);
                }
                else if (val == "+" || val == "-") {
                    if (top != "(") {
                        while(!e.empty()&&(e.top() != "(")) { cout << e.top(); e.pop(); }
                    }
                    e.push(val);
                }
            }
        }
    }
    if (!e.empty()) { 
        while (!e.empty()) { 
            cout << e.top(); e.pop();
        } 
    }
    return 0;
}
