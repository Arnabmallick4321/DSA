#include<bits/stdc++.h>
using namespace std;
int f(int n){
    if(n<=1){
        return n;
    }
    int ls=f(n-1);
    int sl=f(n-2);
    return ls+sl;

}

int main(){
    int n;
    cin>>n;
    cout<< f(n);
    return 0;
}
