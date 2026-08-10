// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser
#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin>>n;
    int dup=n;
    
    //First Method 
    int count=log10(dup)+1;
    cout<<"The Total digits are: "<<count<<endl;
    
    //Second Method
    int count1;
    while(n>0){
        count1++;
        n=n/10;
    }
    cout<<"The Total digits are: "<<count1;
}


