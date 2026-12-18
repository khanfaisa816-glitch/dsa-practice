// minimum of two numbers 
#include<iostream>
using namespace std;    
int main(){
    int a,b;
    cout<<"Enter the value of a : ";
    cin>>a;
    cout<<"Enter the value of b : ";
    cin>>b;
    if(a<b){
        cout<<a<<" is minimum";
    }
    else{
        cout<<b<<" is minimum";
    }
    return 0;
}
