#include <iostream>
#include <stack>
#include <string>
#include <cmath>      
using namespace std;
void push(stack <char >&s,char value){
    s.push(value);
}
void display(stack <char >s){
    while(!s.empty()){
       cout<< s.top()<<" ";
       s.pop();
    }cout<<endl;
}
string  postfix(string &s){
    int a;
    int b;
    int res;
    stack<int>sr;                //string s="2*3+4-2";
   
for(int i=0;i<s.length();i++){
    char ch=(s[i]);
     if (ch == ' ') continue; 
    if(ch>='0' && ch<='9'){
        sr.push(ch-'0');
    }else if(ch=='-'||ch=='+'||ch=='/'||ch=='*'){
        if((int)s.size()<2){
            cout << "Error: insufficient operands for operator '" << ch << "'\n";
                return string("error");
        }
        int b=sr.top();sr.pop();
         int a=sr.top();sr.pop();
         int res=0;
         if(ch=='+')res=a+b;
         else if(ch=='-')res=a-b;
         else if(ch=='*') res=a*b;
         else if(ch=='/'){
             if(b==0){
                 cout<<"Error not divisible by zero"<<endl;
                 return string("error");
             }else{
                 res=a/b;
             }
         }
         sr.push(res);}
         else{
             cout<<"Invalid operator "<<endl;
             return string("error");
         }
    }
       if(sr.empty()){
              cout << "Error: no result on stack\n";
        return string("error");
       } 
    return to_string(sr.top());
}
int main() {

string s="23*42-+";
string ans=postfix(s);
cout<<ans;
    return 0;
}

