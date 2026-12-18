#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    cout<<"size of vector: "<<v.size()<<endl;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    cout<<"size of vector after push back: "<<v.size()<<endl;
    cout<<"vector capacity: "<<v.capacity()<<endl;
    cout<<v.back()<<endl;
    return 0;
}
