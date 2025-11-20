#include <iostream>
#include <stack>
#include <string>
using namespace std;

int evaluate(string expr) {
    stack<int> st; 

    for (char ch : expr) {
        if (isdigit(ch)) {
            
            st.push(ch - '0');
        } 
        else {
            
            int val2 = st.top(); st.pop();
            int val1 = st.top(); st.pop();
            int result = 0;

            if (ch == '+')
                result = val1 + val2;
            else if (ch == '-')
                result = val1 - val2;
            else if (ch == '*')
                result = val1 * val2;
            else if (ch == '/')
                result = val1 / val2;

            st.push(result);
        }
    }
    return st.top();
}

int main() {
    string expr;

    cout << "Enter postfix expression: ";
    cin >> expr;

    int result = evaluate(expr);

    cout << "Result = " << result << endl;

    return 0;
}