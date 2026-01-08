#include<bits/stdc++.h>
using namespace std;
int fact(int n){
    if(n==0){
        return 1;
    }
    else{
        return n*fact(n-1);
     }
}
int main(){
    int n,k;
    cin>>n;
    // fact(n);
    k=fact(n);
    cout<<k;

    return 0;
}