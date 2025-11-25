#include<iostream>
using namespace std;

double powerr (int a ,int n) {
    if(n>=0){
        if(n==0) return 1;
        return a *powerr(a, n-1);
    }
    else{
        return 1/powerr(a,(-1)*n);
    }

}
int main() {
    cout<<"enter the base number:";
    int a;
    cin>>a;
    cout<<"Enter the power number:";
    int n;
    cin>>n;
    cout<<"the power of"<<a<<"to the power of "<<n<<" is:"<<powerr(a, n);
    return 0;
}