#include<iostream>
using namespace std;

void fun(int i,int n){
    if (i>n){
        return;
    }
    cout <<"aadi"<<endl;
    fun(i+1,n);
}
int main(){
    int n;
    cin >> n;
    fun(1,n);
    return 0;
}


//TC= O(n)