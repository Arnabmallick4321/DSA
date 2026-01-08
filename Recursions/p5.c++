#include<bits/stdc++.h>
using namespace std;
int sum(int n){
    if(n==0){
        return 0 ;
    }
    else
    return n+sum(n-1);
}
int main(){
    int n,k;
    cin>>n;
    k=sum(n);
    cout<<k;
    
    return 0;
}
