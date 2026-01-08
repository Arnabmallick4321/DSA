#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int data1,Node* next1){
        data=data1;
        next=next1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
    }
    

};
void print(Node* head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data;
        temp=temp->next;
    }
}

Node* Addition(Node* head,int val){
    if(head==NULL) return new Node(val);
   Node*temp=head;
   while (temp->next!=NULL)
   {
    temp=temp->next;
   }
   Node*newNode=new Node(val);
   temp->next=newNode;
   return  head;
}
Node* converArr2LL(vector<int> &arr){
        Node* head=new Node(arr[0]);
        Node* mover=head;
    for (int i = 1; i <arr.size(); i++)
    {
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
    
    }
int main(){
    vector <int> arr={12, 4, 5, 6};
    Node*head=converArr2LL(arr);
    head=Addition(head,8);
    print(head);  
    return 0;
}
