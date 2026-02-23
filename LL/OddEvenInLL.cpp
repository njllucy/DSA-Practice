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
//OddEven grouping naive approach
Node* OddEvenGrouping(Node* head){
    if(head == NULL || head->next == NULL) return head;

    Node* temp = head;
    vector<int>arr;
    while(temp != NULL && temp->next != NULL){
        arr.push_back(temp->data);
        temp = temp->next->next; 
    }
    if(temp) arr.push_back(temp->data);

    temp = head->next;
    while(temp != NULL && temp->next != NULL){
        arr.push_back(temp->data);
        temp = temp->next->next; 
    }
    if(temp) arr.push_back(temp->data);

    int i=0;temp=head;
    while(temp != NULL){
        temp->data = arr[i];
        i++;
        temp = temp->next;
    }
    return head;
}

//OddEven grouping optimized approach
Node* oddEvenGrpOpt(Node* head){
    Node* odd= head;
    Node* even = head->next;
    Node* evenHead = even;

    while(even != NULL && even->next != NULL){
        odd->next = odd->next->next;
        even->next = even->next->next;

        odd = odd->next;
        even = even->next;
    }
    odd->next=evenHead;

    return head;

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
    vector<int>arr={1,4,5,3,7,9};

    Node* head = convertToLL(arr);
    printLL(head);
    
    Node * newList = OddEvenGrouping(head); //naive approach
    printLL(newList);
    
    Node * newList1 = oddEvenGrpOpt(head); //optimized approach
    printLL(newList1);

 return 0;
} 