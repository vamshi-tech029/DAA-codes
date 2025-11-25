#include<iostream>
using namespace std;
int fact(int n){
    if(n==1){
        return 1;
    }else{
        return n + fact(n-1);
    }
}
int main(){
    cout<<"Enter x";
    int x;
    cin>>x;

    cout<<"Sum of given numbers is  "<<x<<": "<<fact(x);
    return 0;
}