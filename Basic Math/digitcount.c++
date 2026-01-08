#include<bits/stdc++.h>
using namespace std;
void digitcount(int n){
    int digit;
    int count=0;
    while (n>0)
    {  digit=n%10;
        cout<<digit<<"\n";
        n=n/10;
         count ++;

        
    }
    cout<<"The no of digit is"<<count;

    

}

int main(){
    int n;
    cin>>n;
    digitcount(n);

    return 0;
}