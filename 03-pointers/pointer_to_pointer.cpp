#include <iostream>
using namespace std;
//     int x = 10;
//     int *ptr = &x;

//     cout<<ptr<<endl;
//     cout<<*ptr<<endl;
//     cout<<x<<endl;
//     cout<<&x<<endl;

int main()
{
    // int arr[5] = {10, 20, 30, 40, 50};
    // int *p = arr;     // p points to arr[0]
    // cout << *p;       // 10
    // cout << *(p + 1); // 20 (p advances by sizeof(int) bytes)
    // cout << *p;       // 20
    // cout << *(p + 2);
    // p++; // 40 (p advances by sizeof(int) bytes)
    // cout << *p;
    // return 0;
    int x = 5;
    int *p = &x;
   int **pp = &p;
    cout<<*pp<<endl;
    cout<<*p<<endl;
    cout<<p<<endl;
    cout<<pp<<endl;
}
