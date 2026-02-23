#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node*next1){
        data = data1;
        next = next1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};

//convert array to LL
Node* convertArr2LL(vector<int>&arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void PrintLL(Node* head){
    Node* temp = head;
    //int cnt=0;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
        //cnt++;
    }
    cout<<"\n";
   // cout<<"\nlength of LL is : "<<cnt<<"\n";
}

//Deleting the Head of the LL
Node* deleteHead(Node* head){
    if(head == NULL) return head;
    Node* temp = head;
    head = head->next;
    // cout<<"Before Delete "<<temp->data;
    delete temp;
    // cout<<"\nAfter Delete "<<temp->data<<"\n";
    return head;
}

//Deleting the tail of the LL
Node* deleteTail(Node* head){
    if(head==NULL || head->next==NULL) return NULL;
    Node* temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete(temp->next);
    temp->next=NULL;
    return head;
}

//Deleting the kth element of the LL
Node* deleteK(Node* head,int k){
    if(head == NULL) return head;

    if(k==1){
        return deleteHead(head);
    }

    Node* temp = head;int index=1;

    while(temp != NULL){
        index++;
        if(index==k){
            Node* delnode = temp->next;
            temp->next = temp->next->next;
            delete delnode;
            break;
        }
        temp=temp->next;
    }
    return head;
}

//Deleting based on given value
Node* deleteKvalue(Node* head,int elem){
    if(head == NULL) return head;

    if(elem==head->data){
        return deleteHead(head);
    }

    Node* temp = head;

    while(temp->next != NULL){
        if(temp->next->data==elem){
            Node* delNode = temp->next;
            temp->next= temp->next->next;
            delete delNode;
            break;
        }
        temp=temp->next;
    }
    return head;
}


int main(){
    vector<int>arr={32,5,6,7,8,9};
    Node* head = convertArr2LL(arr);
    PrintLL(head);
    // cout<<head->data;

    //deletion combined
    int k;cin>>k;
    head = deleteK(head,k);
    cout<<"After deleting kth element : ";
    PrintLL(head);

    int elem;cin>>elem;
    head = deleteKvalue(head,elem);
    cout<<"After deleting kth value element : ";
    PrintLL(head);



//Deleting Head of the LL
//     head = deleteHead(head);
//     cout<<"\nAfter deleting Head : ";
//     PrintLL(head);
//     
//    deleting Tail of the LL
//     head=deleteTail(head);
//     cout<<"\nAfter deleting Tail : ";
//     PrintLL(head);
//     
// Deleting kth element of the LL
//     head=deleteK(head,(k-1));
//     cout<<"\nAfter deleting kth element : ";
//     PrintLL(head);
// 
   
    
 return 0;
} 