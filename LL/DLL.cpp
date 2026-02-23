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
    PrintDLL(head);
 return 0;
} 