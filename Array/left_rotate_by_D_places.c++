#include<bits/stdc++.h>
using namespace std;
void leftrotation(int arr[],int n,int d){
    d=d%n;
    int temp[d];
    //STORING FIRST SWAAPING ELEMENT IN TEMP VARIABLE
    for (int i = 0; i <d; i++)
    {
       temp[i]=arr[i];
    }
    //SHIFTING BY D DECIMAL
    for (int i = d; i <n; i++)
    {
        arr[i-d]=arr[i];
    }
    // TEMP VARIABLE SWAPPING TO LAST INDEXES
    for (int i = n-d; i <n; i++)
    {
        arr[i]=temp[i-(n-d)];
    }
}
int main(){
    int d;
    cout<<"Enter the value of d";
    cin>>d;
    int n;
    cout<<"Enter the size of array";
    cin>>n;
    int arr[n];
    cout<<"Enter the all elements";
    for (int i = 0; i <n; i++)
    {
        cin>>arr[i];
    }
    leftrotation(arr,n,d);
    cout<<"new array will be";
    for (int i = 0; i <n; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    
    return 0;
}