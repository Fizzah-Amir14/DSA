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

string  infix(string s){
    stack<char>sr;
    string store="";
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z') || (ch>='0' && ch<='9')){
            store+=ch;
        }else if(ch=='+'||ch=='-'||ch=='/'||ch=='*'){
            sr.push(ch);
        }else{
            cout<<"invalid "<<endl;
            return string("error");
        }
    }
    while(!sr.empty()){
    char c=sr.top();
    sr.pop();
    store+=c;}return store;

}
int main() {

string s="A+B*C";
string ans=infix(s);
cout<<"Postfix is:"<<ans;
    return 0;
}
