#include <iostream>
using namespace std;
//activity1
// int main(){
//   int arr[5]={3,4,5,6,7};
//   int size=sizeof(arr)/sizeof(arr[0]);
//   for(int i=0;i<size;i++){
//     cout<<arr[i]<<endl;
//   }



//     return 0;
// }

//activity 2

// void display(int arr[],int size){
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<".";
//     }
// }
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int size=sizeof(arr)/sizeof(arr[0]);
//     display(arr,size);
//     return 0;

// }
//activity 3
// void swap(int arr[],int i,int j){
//     int temp=arr[i];
//     arr[i]=arr[j];
//     arr[j]=temp;
// }

// void display(int arr[],int size){
//     for (int i=0;i<size;i++){
//         cout<<arr[i]<<endl;
//     }
// }
// int main(){
// int arr[5]={34,12,67,82,3};
// int size=sizeof(arr)/sizeof(arr[0]);
// cout<<"Array before swapping:";
// display(arr,size);
// swap(arr,2,4);
// cout<<"Array after swapping:";
// display(arr,size);

//     return 0;
// }
//activity 4

// int position=0;
// const int maxsize=10;
// int arr[maxsize];
// void insert(int arr[],int value){
//     if(position<maxsize){
//         arr[position]=value;
//         position++;
//     }
// }
// void display(int arr[],int size){
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
// }
//     cout<<endl;

// }
// int main(){

// int size=sizeof(arr)/sizeof(arr[0]);
// insert(arr,14);
// insert(arr,24);
// insert(arr,34);
// insert(arr,44);
// display(arr,size);

//     return 0;
// }


//activity 5
const int maxsize=10;
int position=0;
int arr[maxsize];
void insert(int arr[],int value){
    if(position<maxsize){
        arr[position]=value;
        position++;
    }
}
void calculate_avg(int arr[],int size){
    int sum=0;
    for(int i=0;i<size,i++){
        sum+=arr[i];
    }
    float average=sum/size;
    cout<<"Average of 10 students out of 15 is :"<<average;
}
void display(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
int main(){
    
int size=sizeof(arr)/sizeof(arr[0]);
insert(arr,13);
insert(arr,23);
insert(arr,33);
insert(arr,43);
insert(arr,53);
insert(arr,63);
insert(arr,73);
insert(arr,83);
insert(arr,93);

calculate_avg(arr,size);
display(arr,size);


    return 0;
}
