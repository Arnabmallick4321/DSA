#include<bits/stdc++.h>
using namespace std;
void second_largest(int arr[],int n){
       int larg=arr[0];
       for (int i = 0; i <n; i++)
       {
        if(arr[i]>larg){
            larg=arr[i];
        }
       }
       int slarg=-1;
       for (int i = 0; i <n; i++)
       {
        if(arr[i]>slarg && arr[i]!=larg){
            slarg=arr[i];
        }
       }

       cout<<"The second largest element of this array is"<<slarg;
       
       



}
int main(){
    int n;
    cout<<"Enter the no of elements";
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
       cin>>arr[i];
    }
    second_largest(arr,n);
    return 0;
    
}