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

Node* insertTail(Node*head,int val){
    if(head ==NULL){// if its a empty LL => single element is created
        return new Node(val);
    }
    // but it have 
    Node*temp =  head;
    while(temp->next!=NULL){
        temp = temp-> next;// stop at the last element
    }
    Node*newNode =new Node(val);
    temp->next = newNode; 
    return head;
}

Node* insertPosition(Node* head, int el, int k){
    if(head == NULL){
        if(k==1){
            return new Node(el);
        }
        else{
            return head;
        }
    }
    if(k==1){
        return new Node(el,head);
    }
    int cnt =0;
    Node*temp =head;
    while(temp!=NULL){
        cnt++;
        if(cnt=(k-1)){
            Node* x= new Node(el,temp->next);
            temp->next=x;
            break;
        }
        temp = temp->next;
    }
    return head;
}



int main() {
    vector<int> arr = {2, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = insertPosition(head,100,1);
    print(head);
}
