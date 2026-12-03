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

Node* removeK(Node* head,int k){
    if(head==NULL){
        return head;
    }
    if(k==1){
        Node*temp = head;
        head= head-> next;
        free(temp);
        return head;
    }
    int cnt =0;
    Node* temp= head;
    Node* prev= NULL;
    while(temp!=NULL){
        cnt++;
        if(cnt==k){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp =temp-> next;
    }
    return head;
}

Node* removeEl(Node* head,int k){
    if(head==NULL){
        return head;
    }
    if(head->data==el){
        Node*temp = head;
        head= head-> next;
        free(temp);
        return head;
    }
    Node* temp= head;
    Node* prev= NULL;

    while(temp!=NULL){
        cnt++;
        if(temp->data==el){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp =temp-> next;
    }
    return head;
}

Node* insertHead(Node* head,int val){
    Node* temp = new Node(val, head);
    return temp;
}

//OR

Node* insertHead(Node* head,int val){
    return new Node(val,head);
}

int main() {
    vector<int> arr = {2, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = insertHead(head,100);
    print(head);
}

// OR

int main() {
    vector<int> arr = {2, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = new Node(100,head);
    print(head);
}
