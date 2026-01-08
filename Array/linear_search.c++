#include<bits/stdc++.h>
using namespace std;
int linear_search(int arr[],int n,int k){
    int found=1;
   for (int i = 0; i <n; i++)
   {
    if(arr[i]==k){
        return i;    }
    
   }
   return -1;
   
    
}
int main(){
    int n;
    cout<<"Enter the size of array";
    cin>>n;
    int arr[n];
    cout<<"Enter the all element ";
    for (int i = 0; i <n; i++)
    {
        cin>>arr[i];
    }
    int k;
    cout<<"Enter the element to be search";
    cin>>k;
    int m;
    m=linear_search(arr,n,k);
    cout<<m;
    return 0;
    

}