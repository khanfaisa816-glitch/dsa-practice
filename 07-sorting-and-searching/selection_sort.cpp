// selection sort algorithm
#include<iostream>
#include<algorithm>
using namespace std;
void selectionSort(int arr[], int n){
    cout<<"array before selection sort : ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    for(int i=0; i<n-1; i++){
        int minIndex = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }

    cout<<"array after selection sort : ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n = 5;
    int arr[] ={20,10,50,30,40};
    selectionSort(arr, n);
}
