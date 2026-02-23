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

//inserting at the Head of the LL
Node* InsertAtHead(Node* head,int val){
    return new Node(val,head);
}

//inserting at the Tail of LL
Node* InsertAtTail(Node* head,int val){
    if(head==NULL){
        return new Node(val);
    }
    Node* temp = head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    Node* newNode = new Node(val);
    temp->next = newNode;

    return head;
}

//inserting at fixed position
Node* InsertAtPosition(Node* head,int elem,int pos){
    if(head==NULL){
        if(pos==1){
            return new Node(elem);
        }
    }
    if(pos==1){
        return new Node(elem,head);
    }

    Node* temp=head;
    int index=0;
    while(temp != NULL){
        index++;
        if(index == pos-1){
            Node* newNode = new Node(elem,temp->next);
            temp->next=newNode; 
            break;
        }
        temp=temp->next;
    }
    return head;
}

//inserting a element before a given value
Node* InsertBeforeVal(Node* head,int elem,int val){
    if(head==NULL){
        return NULL;
    }
    if(val==head->data){
        return new Node(elem,head);
    }
    Node* temp = head;
    while(temp->next != NULL){
        if(temp->next->data == val){
            Node* newNode = new Node(elem,temp->next);
            temp->next = newNode;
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

    //Insert At head
    int elem;cin>>elem;
    head = InsertAtHead(head,elem);
    PrintLL(head);

    //Insert At Tail
    int elem1;cin>>elem1;
    head = InsertAtTail(head,elem1);
    PrintLL(head);
    
    //Insert At position
    int elem2,pos;cin>>elem2>>pos;
    head = InsertAtPosition(head,elem2,pos);
    PrintLL(head);
    
    //Insert the element before the given value
    int elem3,val;cin>>elem3>>val;
    head = InsertBeforeVal(head,elem3,val);
    PrintLL(head);
    
 return 0;
} 