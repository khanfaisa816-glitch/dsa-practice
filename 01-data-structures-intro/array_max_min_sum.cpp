#include<iostream>
using namespace std;
int main(){
    int arr[10];
    cout<<"Enter 10 integers: ";
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    int maximum = arr[0];
    int minimum = arr[0];
    int sum = 0;
    for(int i=0;i<10;i++){
        if(arr[i]>maximum){
            maximum = arr[i];
        }
        if(arr[i]<minimum){
            minimum = arr[i];
        }
        sum += arr[i];
    }
    cout<<"Maximum: "<<maximum<<endl;
    cout<<"Minimum: "<<minimum<<endl;
    cout<<"Sum: "<<sum<<endl;
}
