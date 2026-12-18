// linear search  example
#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,3,2,5,6,7,8};
    int sz = 7;
    int target = 3;
    for(int i=0; i<sz; i++){
        if(arr[i] == target){
            cout<<"the element is found at index : "<<i<<endl;
            return 0;
        }
    }
    cout<<"element not found"<<endl;
    return -1;
}
