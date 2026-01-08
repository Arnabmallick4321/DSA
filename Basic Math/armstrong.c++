#include<bits/stdc++.h>
using namespace std;
void armstrong(int n){
    int digit,sum=0;
    int org=n;
    while (n>0)
    { digit=n%10;
      sum=sum+(digit*digit*digit);
      n=n/10;
      

    }

    if(org==sum){
        cout<<"This is Armstrong Number";

    }
    else {
        cout<<"This is not Armstrong Number";
    }
    
}
int main(){
    int n;
    cin>>n;
    armstrong(n);
}