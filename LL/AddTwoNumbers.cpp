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

//Adding Two Numbers
Node* AddTwoNumbers(Node* l1, Node* l2){
    Node* moveL1 = l1;
    Node* moveL2 = l2;

    vector<int> temp;
    int carry = 0;

    while(moveL1 != NULL || moveL2 != NULL){
        int x = (moveL1 != NULL) ? moveL1->data : 0;
        int y = (moveL2 != NULL) ? moveL2->data : 0;

        int sum = x + y + carry;
        temp.push_back(sum % 10);
        carry = sum / 10;

        if(moveL1) moveL1 = moveL1->next;
        if(moveL2) moveL2 = moveL2->next;
    }

    if(carry){
        temp.push_back(carry);
    }

    return convertArr2LL(temp);
}
//printing LL
void PrintDLL(Node* head){
    while(head != NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}

int main(){
    vector<int>L1={2,4,3};
    vector<int>L2={5,6,4};

    Node* headL1 = convertArr2LL(L1);
    Node* headL2 = convertArr2LL(L2);

    Node* head = AddTwoNumbers(headL1,headL2);

    Node* temp = head;
    int cnt=0;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
        cnt++;
    }
    
 return 0;
} 



/*
//My first approach 
class Solution {
public:
    ListNode* convertArr2LL(vector<int>&arr){
    ListNode* head = new ListNode(arr[0]);
    ListNode* mover = head;

    for(int i=1;i<arr.size();i++){
        ListNode* temp = new ListNode(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(l1==NULL && l2 != NULL) return l2;
        if(l1 != NULL && l2==NULL) return l1;
        ListNode* moveL1 = l1;
    ListNode* moveL2 = l2;

    vector<int> temp;
    int carry = 0;

    while(moveL1 != NULL || moveL2 != NULL){
        int x = (moveL1 != NULL) ? moveL1->val : 0;
        int y = (moveL2 != NULL) ? moveL2->val : 0;

        int sum = x + y + carry;
        temp.push_back(sum % 10);
        carry = sum / 10;

        if(moveL1) moveL1 = moveL1->next;
        if(moveL2) moveL2 = moveL2->next;
    }

    if(carry){
        temp.push_back(carry);
    }
    if(temp.empty()) return nullptr;
    return convertArr2LL(temp);
        
    }
};
 */