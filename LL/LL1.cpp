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

//search an element in LL
bool searchElement(Node* head,int val){
    Node* temp = head;
    while(temp){
        if(temp->data == val){
            return true;
        }
        temp = temp->next;
    }
    return false;
}


int main(){
    vector<int>arr={32,5,6,7};
    //new is used to allocate memory in heap because linked list nodes must persist beyond function scope and support dynamic allocation.
    Node* head = convertArr2LL(arr);
    // cout<<head->data;

    //Traversing the Linked List
    Node* temp = head;
    int cnt=0;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
        cnt++;
    }
    cout<<"\nlength of LL is : "<<cnt<<"\n";
    searchElement(head,7)?cout<<"Found":cout<<"Not Found";
    
 return 0;
} 