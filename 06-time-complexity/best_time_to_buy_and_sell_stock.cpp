//best time to buy and sell stock problem
#include<iostream>
using namespace std;
int main(){
    int arr[5] = {7,1,5,3,6};
    int min_price = arr[0];
    int max_profit = 0;
    for(int i=1; i<5; i++){
        if(arr[i] < min_price){
            min_price = arr[i];
        }
        if(arr[i] - min_price > max_profit){
            max_profit = arr[i] - min_price;
        }
    }
    cout << "Maximum profit: " << max_profit << endl;
    return 0;
}
