
#include<bits/stdc++.h>
using namespace std;

int main(){
    int start,end;
    cout<<"Enter starting and ending number to get prime number: ";
    cin>>start>>end;
    for(;start<=end;start++){
        int count =0;
        for(int i=1;i<=start;i++){
            if(start%i==0){
            count++;
        }
        }
        if(count==2){
            
            cout<<start<<" ";
        }
    }
    
}