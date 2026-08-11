#include<bits/stdc++.h>
using namespace std;

int main(){
    int number;
    cin>>number;
    int dup=number;
    int count=log10(dup)+1;
    int sum=0;
    while(number>0){
        int lg=number%10;
        sum=sum+pow(lg,count);
        number=number/10;
        
    }
    if(dup==sum){
        cout<<"Armstrong Number: "<<sum;
    }
    else{
        cout<<"Not Armstrong: "<<sum;
    }
}