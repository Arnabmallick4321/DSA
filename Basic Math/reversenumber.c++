#include<bits/stdc++.h>
using namespace std;
void reverse(int n){
    int digit;
    int rev=0;
    while (n>0)
    {  digit=n%10;
       
        n=n/10;
        rev =rev*10+digit;

        
    }
    cout<<"The Reverse no will be"<<endl<<rev;

    

}

int main(){
    int n;
    cin>>n;
    reverse(n);

    return 0;
}
