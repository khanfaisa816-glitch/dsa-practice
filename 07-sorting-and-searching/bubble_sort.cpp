// bubble sort algorithm
#include<iostream>
#include<algorithm>
using namespace std;

void bubbleSort(int arr[], int n){
    int passCount = 0;
    for(int i=0; i<n-1; i++){
        bool swapped = false;
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        passCount++;
        if(!swapped){
            break;
        }
    }
    cout<<"passes actually needed :"<<passCount<<endl;
}
void beforearray(int arr[], int n){
    cout<<"array before bubble sort : ";
     for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;
}
void printarray(int arr[], int n){
    cout<<"array after bubble sort : ";
     for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;
}
int main(){
    int n = 5;
    int arr[] ={4,1,5,2,3};
    beforearray(arr, n);
    bubbleSort(arr, n);
    printarray(arr, n);
    return 0;
}
