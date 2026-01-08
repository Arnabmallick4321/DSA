#include<bits/stdc++.h>
using namespace std;
int secondlargest( int arr[],int n){
    int larg=arr[0];
    int slarg=-1;
    for (int i = 0; i <n; i++)
    {
       if(arr[i]>larg){
        slarg=larg;
        larg=arr[i];
       }
       else if(arr[i]<larg && arr[i]>slarg){
        slarg=arr[i];
       }
    }
    return slarg;

}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
       cin>>arr[i];
    }
    int k=secondlargest(arr,n);
    cout<<k;
    
}
