#include<bits/stdc++.h>
using namespace std;
void palindrome(int n){
    int digit,rev=0;
    int org=n;

    while (n>0)
    {   digit=n%10;
        rev=rev*10+digit;
        n=n/10;

       
    }
    if(org==rev){
        cout<<"This is a palindrome Number";
    }
    else{
        cout<<"This is not palindrome Number";
    }
    
}

int main(){
    int n;
    cin>>n;
    palindrome(n);
}
