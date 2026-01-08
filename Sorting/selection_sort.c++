#include<bits/stdc++.h>
void selection_sort(int arr[],int n){
    for (int i = 0; i <=n-2; i++)
    {
        int min=i;
        for (int j = i; j <=n-1; j++)
        {
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        int temp=arr[min];
            arr[min]=arr[i];
            arr[i]=temp;

    }
    
}

using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
        cin>>arr[i];
    }
    selection_sort(arr,n);
    cout<<"After sorted";
    for (int i = 0; i <n; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    

    
    return 0;
}