#include<bits/stdc++.h>
using namespace std;
void largest(int arr[],int n){
    int larg=arr[0];
    for (int i = 0; i <n; i++)
    {
        if(arr[i]>larg){
            larg=arr[i];
        }
      
    }
    cout<<"The largest element of this array is"<<larg;
    

}
int main(){
    int n;
    cout<<"Enter the no of elements in array";
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
        cin>>arr[i];
    }
    largest(arr,n);
    
    return 0;
}