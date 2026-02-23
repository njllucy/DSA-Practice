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
        next = next1;
        back=back1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back=nullptr;
    }

};
//converting arr to DLL
Node* convertArrToDLL(vector<int>&arr){
    Node* head = new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++){
        Node* newNode = new Node(arr[i],nullptr,prev);
        prev->next=newNode;
        prev = newNode;
    }
    return head;
}
//reversing the DLL (brute force solution) 2 pass
Node* ReversingTheDLL(Node* head){
    stack<int>st;
    Node* temp=head;
    while(temp != NULL){
        st.push(temp->data);
        temp=temp->next;
    }
    temp=head;
    while(temp != NULL){
        temp->data=st.top();
        st.pop();
        temp=temp->next;
    }

    return head;

}

//reversing the DLL more optimized
Node* reverseDLLopt(Node* head){
    if(head==NULL || head->next==NULL) return head;

    Node* curr = head;
    Node* last = NULL;

    while(curr != NULL){
        last = curr->back;
        curr->back = curr->next;
        curr->next=last;
        curr=curr->back;
    }

    return last->back;
}

//Print the DLL
void PrintDLL(Node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
}
int main(){
    vector<int>arr={3,6,7,8,2,1};
    Node* head = convertArrToDLL(arr);
    // head = ReversingTheDLL(head);
    head = reverseDLLopt(head);
    PrintDLL(head);
 return 0;
} 