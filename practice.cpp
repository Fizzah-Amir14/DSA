// #include <iostream>
// using namespace std;
// int main(){
// // int b=12;
// // int *p=&b;
// // cout<<"value of b is:"<<b<<endl;
// // cout<<"Address is :"<<&b<<endl;
// // cout<<"value using dereferencing operator:"<<*p<<endl;

// // float a=3.5;
// // float *ab=&a;
// // *ab=7.5;
// // cout<<*ab;
// // cout<<&a;
// // cout<<a;
// // int a=12;
// // int b=13;
// // int *temp=&a;
// // a=b;
// // b=*temp;
// // cout<<"a is :"<<a<<endl;
// // cout<<"b is :"<<b<<endl;
// int *p;
// int arr[5]={1,2,3,4,5};
// for (int i=0;i<5;i++){
//     cout<<(*p+i);
// }
// return 0;
// }

#include <iostream>
using namespace std;

int main() {
     int arr[4] = {10, 20, 30, 40};
     int *p=arr;
     int maxArr=arr[0];
     for (int i=0;i<4;i++){
        if(*(p+i)>maxArr){
            maxArr=*(p+i);
        }
     }
     cout<<"max number is :"<<maxArr;
    return 0;
}
