#include<bits/stdc++.h>
using namespace std;
void divisor(int n){
    for (int i = 1; i <= sqrt(n); i++)
    {
       if(n%i==0){
        cout<<i<<"\n";
       }
       if((n/i)!=i)
       cout<<n/i<<"\n";
    }
    

}
int main(){
    int n;
    cin>>n;
    divisor(n);

}