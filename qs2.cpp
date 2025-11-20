#include <iostream>
#include <stack>
#include <string>
void pop(stack<int>&s){
    s.pop();

}void push(stack<int>&s,int n){
    s.push(n);
}
stack<int> evaluateexpression(string exp){
    stack<int>s;
    for(int i=0;i<exp.length();i++){
        char ch=exp[i];
        if(ch>='0'&& ch<='9'){
            s.push(ch-'0');

        }else if(ch=='+'|| ch=='-'||ch=='*'||ch=='/'){
            if(s.size()<2){
                cout<<"not enough operants for operators"<<endl;
                return;
            }
        }int a=s.top();s.pop();
        int b=s.top();s.pop();
        int res;
        if(ch=='+')res=a+b;
        else if(ch=='-') res=b-a;
        else if(ch=='*')res=a*b;
        else if(ch=='/'){
            res=b/a;
            if(a==0){
                cout<<"Error cannot be divisble by zero:"<<endl;
                return;}
                else{
                    cout<<"Invalid operators"<<endl
                }
            }

    }
}
int main(){
    return 0;

}