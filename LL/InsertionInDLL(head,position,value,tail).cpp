#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1){
        data = data1;
        next=next1;
        back = back1;
    }

    public:
    Node(int data1){
        data = data1;
        next=nullptr;
        back = nullptr;
    }
};

//converting array to DLL
Node* convert2DLL(vector<int>&arr){
    Node* head=new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

//inserting before head
Node* insertBeforeHead(Node* head,int val){
    if(head==NULL) return new Node(val);
    Node* newHead = new Node(val,head,nullptr);
    head->back=newHead;

    return newHead;
}

//inserting before Tail
Node* insertBeforeTail(Node* head,int val){
    if(head==NULL) return new Node(val);
    if(head->next==NULL){
        return insertBeforeHead(head,val);
    }

    Node* tail = head;
    while(tail->next != NULL){
        tail = tail->next;
    }
    Node* prev = tail->back;

    Node* newNode = new Node(val,tail,prev);
    prev->next=newNode;
    tail->back=newNode;

    return head;
}

//Inserting before kth element
Node* insertBeforeKthElem(Node* head,int k,int val){
    if(k==1){
        return insertBeforeHead(head,val);
    }
    Node* temp = head;
    int idx=0;
    while(temp != NULL){
        idx++;
        if(idx==k) break;
        temp=temp->next;
    }
    Node* prev = temp->back;
    Node* newNode=new Node(val,temp,prev);
    prev->next=newNode;
    temp->back=newNode;

    return head;
}

//Insert before given node
void insertBeforeNode(Node* node,int val){
    Node* prev = node->back;
    Node* newNode = new Node(val,node,prev);
    prev->next=newNode;
    node->back=newNode;
}

//printing LL
void PrintDLL(Node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}

int main(){
    vector<int>arr={3,4,6,7,8,99,33};
    Node* head = convert2DLL(arr);
    //Inserting
    head = insertBeforeHead(head,100);
    head=insertBeforeTail(head,333);
    head=insertBeforeKthElem(head,6,999);
    insertBeforeNode(head->next->next,444);
    PrintDLL(head);
 return 0;
} 