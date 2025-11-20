#include <iostream>
#include <stack>
#include <string>
using namespace std;
void push(stack<char> &s,int v){
    s.push(v);
}
void pop(  stack<int>&s){
    cout<<"Popped element is:"<<s.top()<<endl;
    s.pop();
}
void display(stack<int>s){
    while(!s.empty()){
        cout<<s.top()<<endl;
        s.pop();
    }
}
void evaluateexpression(string exp){
    stack<int>s;
   
    for(int i=0;i<exp.length();i++){
        char ch=exp[i];
        if(ch>='0'&& ch<='9'){
            ch=ch;
            s.push(ch-'0');
        }else if(ch=='+'||ch=='-'||ch=='/'||ch=='*'){
            if(s.size()<2){
              cout<<  "Error: not enough operands for operator " << ch << '\n';
              return;
              
            }
             int a=s.top();s.pop();
             int b=s.top();s.pop();
             int res;
            if(ch=='+'){
                res=b+a;
            }else if(ch=='-'){
                res=b-a;
            }else if(ch=='*'){
                res=a*b;
            }else if(ch=='/'){
                if(a==0){
                    cout<<"Division not possible by zero"<<endl;
                    return;
                }else
                res=b/a;
             
            }
               s.push(res);}
            else{
                cout<<"Invalid operator";
                return;
            }
            
        }
        // cout<<"Result is:"<<s.top();
        if(!s.empty()){
            cout<<s.top()<<endl;
        }else
         cout<<"Empty stack"<<endl;
    }

int main(){
    stack<int>s;
    string exp="23-4+567*+*";
    evaluateexpression(exp);
   
  
    
   
    return 0;
}
