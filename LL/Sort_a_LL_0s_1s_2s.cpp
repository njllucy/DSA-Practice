#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

//converting array to LL
Node* convertToLL(vector<int>&ar){
    Node* head = new Node (ar[0]);
    Node* mover=head;
    for(int i=1;i<ar.size();i++){
        Node* newNode = new Node(ar[i]);
        mover->next = newNode;
        mover = newNode;
    }
    return head;
}
//sort 0's 1's 2's
Node* Sort0s1s2s(Node* head){
    if(head==NULL || head->next==NULL) return head;

    Node* zeroHead = new Node(-1);
    Node* oneHead = new Node(-1);
    Node* twoHead = new Node(-1);

    Node* zero = zeroHead;
    Node* one = oneHead;
    Node* two = twoHead;

    Node* temp = head;

    while(temp != NULL){
        if(temp->data == 0){
            zero->next = temp;
            zero = zero->next;
        }
        else if(temp->data == 1){
            one->next = temp;
            one = one->next;
        }else if(temp->data == 2){
            two->next = temp;
            two = two->next;
        }
        temp = temp->next;
    }
    zero->next = oneHead->next ? oneHead->next:twoHead->next;
    one->next = twoHead->next;
    two->next = nullptr;

    return zeroHead->next;
}


//printing LL
void printLL(Node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<"\n";
}

int main(){
    // vector<int>arr={0,0,2,2,0,2,0,2}; // only 0 & 2
    // vector<int>arr={1,1,2,2,1,2,1,2}; // only 1 & 2
    vector<int>arr={1,0,1,2,1,2,1,2,0}; // 0 & 1 & 2


    Node* head = convertToLL(arr);
    // printLL(head);
    
    Node * newList = Sort0s1s2s(head); //naive approach
    printLL(newList);
    

 return 0;
} 