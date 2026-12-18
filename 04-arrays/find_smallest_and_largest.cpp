// find smallest in array/ largest in array
#include<iostream>
#include<climits>
using namespace std;
int main(){
   int nums[] = {10, 20, 30, -50, 60};
   int size = 6;
   int smallest = INT_MAX;
   int largest = INT_MIN;
   for(int i=0; i<size; i++){
     if(nums[i]<smallest){
         smallest = nums[i];
     }
     if(nums[i]>largest){
         largest = nums[i];
     }
   }
   cout<<"smallest : "<<smallest<<endl;
   cout<<"largest : "<<largest<<endl;
   return 0;
}
