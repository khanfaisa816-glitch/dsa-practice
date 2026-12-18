// insertion sort algorithm
#include<iostream>
using namespace std;

void insertionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int key = arr[i];
        int j = i-1;
        while(j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key; // place key at the correct position
    }
}

int main(){
    int n = 5;
    int arr[] ={20,10,50,30,40};
    insertionSort(arr, n);
    cout<<"array after insertion sort : ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
