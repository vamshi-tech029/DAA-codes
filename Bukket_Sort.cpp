#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<=0){
        cout<<"enter  positive number";
        return 0;
    }
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    int bucket[max+1]={0};
    for(int i=0;i<n;i++){
        bucket[arr[i]]++;
    }
    for(int i=0;i<=max;i++){
        for(int j=0;j<bucket[i];j++){
            cout<<i<<" ";
        }
    }
    return 0;


}

