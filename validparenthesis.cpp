#include <iostream>
#include <stack>
#include <string>
#include <cmath>      
using namespace std;
void push(stack <int >&s,int value){
    s.push(value);
}
void display(stack <int >s){
    while(!s.empty()){
       cout<< s.top()<<" ";
       s.pop();
    }cout<<endl;
}
bool isbalanced(string st) {
    stack<char> str;

    for (int i = 0; i < (int)st.length(); i++) {   
        char c = st[i];

       
        if (c == '(' || c == '{' || c == '[') {
            str.push(c);
        }
      
        else if (c == ')' || c == '}' || c == ']') {
            if (str.empty()) return false;

            char top = str.top();

            if ((top == '(' && c == ')') ||
                (top == '{' && c == '}') ||
                (top == '[' && c == ']')) {
                str.pop();
            } else {
                return false;
            }
        }
        
    }

    return str.empty();
} 
int main() {
    string exp="[({}))]";
    stack <int >s;

bool found=isbalanced(exp);
    if(found) cout<<"valid";
    else{
        cout<<"invalid";
    }
    return 0;
}
 