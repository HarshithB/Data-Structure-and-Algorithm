// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser
#include<bits/stdc++.h>
using namespace std;

bool isprime(int n){
    int count=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        return true;
    }
    else
    return false;
}
int main(){
    int n;
    cin>>n;
    bool is = isprime(n);
    if(is){
        cout<<"Prime";
    }
    else{
        cout<<"not Prime";
    }
}