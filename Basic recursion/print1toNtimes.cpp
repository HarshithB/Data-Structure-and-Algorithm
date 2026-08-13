#include<bits/stdc++.h>
using namespace std;

void funcall(int i, int n){
    if(i>n){
        return;
    }
    cout<<i<<" ";
    funcall(i+1,n);
}

int main(){
    int n;
    cin>>n;
    funcall(1,n);
}


//Backtracking method
//void funcall(int i, int n){
//     if(i<1){
//         return;
//     }
//     funcall(i-1,n);
//     cout<<i<<" ";
// }

// int main(){
//     int n;
//     cin>>n;
//     funcall(n,n);
// }