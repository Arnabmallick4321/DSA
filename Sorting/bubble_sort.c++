#include<bits/stdc++.h>
using namespace std;
void bubble_sort(int arr[],int n){
    for (int i = n-1; i>=0; i--)
    {
        for (int j = 0; j <=i-1; j++)
        {
           if(arr[j]>arr[j+1]){
           int temp=arr[j+1];
           arr[j+1]=arr[j];
           arr[j]=temp;
           }
        }
        
    }
    
}
int main(){
    int n;
    cout<<"Enter the size of array";
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);
    }
    bubble_sort(arr,n);
    cout<<"After Sorting";
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i];
    }
    
    
    return 0;
}