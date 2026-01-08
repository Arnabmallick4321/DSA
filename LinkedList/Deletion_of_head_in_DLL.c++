#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
        int data;
        Node*next;
        Node*back;
    public:
    Node(int data1,Node*next1,Node*back1){
        data=data1;
        next=next1;
        back=back1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;


    }

};
Node* converArr2DLL(vector<int> &arr){
    Node*head=new Node(arr[0]);
    Node*prev=head;
    for (int i = 1; i <arr.size(); i++)
    {
        Node*temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
    
}
Node* DelettionAthead(Node* head){
    if(head==NULL || head->next==NULL) return NULL;
    Node*prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete(prev);
    return head;



}
        
void print(Node* head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data;
        temp=temp->next;
    }
}
int main(){
    vector <int> arr={12, 4, 5, 6};
    Node*head=converArr2DLL(arr);
    head=DelettionAthead(head);
    print(head);
    
    return 0;
}
