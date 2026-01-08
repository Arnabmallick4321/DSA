// Reverse an Array using recursion

#include<bits/stdc++.h>
using namespace std;
void rev(int i,int arr[],int n){
    if(i>=n/2){
        return;
    }
    swap(arr[i],arr[n-i-1]);
    rev(i+1,arr,n);

}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i <n; i++)
    {
       cin>>i;
    }
    rev(0,arr,n);
    for (int i = 0; i < n; i++)
    {
        cout<<i;
    }
    

    


    return 0;
}

// #include<bits/stdc++.h>
// using namespace std;
//  void rev(int i,int arr[],int n){
//     if(i>=n/2) {
//         return;
//     }
//     swap(arr[i],arr[n-i-1]);
//     rev(i+1,arr,n);

    
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for (int i = 0; i <n; i++)
//     {
//         cin>>arr[i];
//     }
//     rev(0,arr,n);
//     cout<<"Reverse Array";
//     rev(0,arr,n);
//     for (int i = 0; i <n; i++)
//     {
//         cout<<arr[i];

//     }
//     return 0;
    
    

// }