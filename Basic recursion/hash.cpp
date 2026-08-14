#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter total num of array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int hash[100]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]=hash[arr[i]]+1;
    }
    int num;
    cout<<"Enter number to find max of num: ";
    cin>>num;
    cout<<hash[num];
}
