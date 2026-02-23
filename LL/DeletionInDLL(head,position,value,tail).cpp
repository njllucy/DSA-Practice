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

//Deletion in the Head of the DLL
Node* deleteInHeadOfDLL(Node* head){
    if(head == NULL || head->next==NULL) return NULL;

    Node* prev = head;
    head = head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete prev;
    return head;
}

//Deletion in the Tail of the DLL
Node* deleteInTailOfDLL(Node* head){
    Node* tail = head;

    while(tail->next != NULL){
        tail = tail->next;
    }
    Node* newTail = tail->back;
    newTail->next = nullptr;
    tail->back=nullptr;
    delete tail;

    return head;
}

//Deleting kth element
Node* deleteKthElement(Node* head,int k){
    if(head == NULL) return NULL;
    int idx = 0;
    Node* temp= head;

    while(temp != NULL){
        idx++;
        if(idx==k) break;
        else temp = temp->next; 
    }
    Node* prev = temp->back;
    Node* front = temp->next;

    if(prev == NULL && front== NULL){
        delete temp;
        return NULL;
    }
    else if(prev==NULL){
        return deleteInHeadOfDLL(head);
    }
    else if(front==NULL){
        return deleteInTailOfDLL(head);
    }
     Node* delNode = temp;
     prev->next=front;
     front->back=prev;
     temp->next=nullptr;
     temp->back=nullptr;
     delete temp;
     return head;
}

//Deleting the Node of the DLL
void deleteNodeOfDLL(Node* temp){
    Node* prev = temp->back;
    Node* front = temp->next;

    if(front==NULL){
        prev->next=nullptr;
        temp->back=nullptr;
        delete temp;
        return;
    }
    prev->next=front;
    front->back=prev;
    temp->next=temp->back=nullptr;
    delete temp;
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

    //Deleting
    // head = deleteInHeadOfDLL(head);
    // head = deleteInTailOfDLL(head);
    // head = deleteKthElement(head,5);
    // deleteNodeOfDLL(head->next->next->next);

    PrintDLL(head);
 return 0;
} 