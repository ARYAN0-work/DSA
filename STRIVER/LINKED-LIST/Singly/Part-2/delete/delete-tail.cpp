#include<bits/stdc++.h>
using namespace std;
class Node {
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1) {
        data = data1;
        next = next1;
    }

    public:
    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};
Node* convertArr2LL(vector<int> &arr) { // we can't return the entire LL so we return the head
    Node* head = new Node(arr[0]); // head is alwarys gonna be the first element which is zerp 
    Node* mover = head;// we need to make a mover 
    for(int i = 1;i<arr.size();i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}


Node* removesHead(Node* head){
    if(head == NULL) return head; // if linked list is empty
    Node* temp = head;
    head = head->next;
    free(head);
    return head;
}

Node* removeTail(Node* head){
    if(head==Null || head->next ==NULL) return as NULL;

    Node*temp = head;
    while(temp->next->next!= NULL){
        temp = temp-> next;
    }
    delete temp -> next;
    temp->next = nullptr;
    return head;
}

int main() {
    vector<int> arr = {2, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = removeTail(head);
    print head;
    
}

