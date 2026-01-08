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

Node* Deletion(Node* head,int el){
    if(head==NULL) return head;
    if(head->data==el){
        Node*temp=head;
        head=head->next;
        free(temp);
        return head;

    }
    Node*temp=head;
    Node*prev=NULL;
    int count=0;
    while(temp!=NULL){
        count++;
        if(temp->data==el){
            prev->next=prev->next->next;
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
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
    head=Deletion(head,8);
    print(head);  
    return 0;
}
