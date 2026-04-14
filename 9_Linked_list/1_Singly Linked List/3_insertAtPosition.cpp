// INSERTION OF NEW NODE AT ANY POSITION BETWEEN HEAD AND NAIL
#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node(){
            this->data = 0;
            this->next = NULL;
        }
        Node(int data){
            this->data = data;
            this->next = NULL;
        }
};

// Insertion at head case
void insertAtHead(Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        // Step - 1
        Node* newNode = new Node(data);
        // Step - 2
        newNode->next = head;
        // Step - 3
        head = newNode;
    }
}


// Insertion at tail case
void insertAtTail(Node* &head,Node* &tail,int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        // Step - 1
        Node* newNode = new Node(data);
        // Step - 2
        tail->next = newNode;
        // Step - 3
        tail = newNode;
    }
}

int findlength(Node* &head){
    int len = 0;
    Node* temp = head;
    while(temp != NULL){
        temp = temp->next;
        len++;
    }
    return len;
}

// Inserting at any random position
void insertPosition(int position, Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        // Edge Case: 1
        if(position == 0){
            insertAtHead(head, tail, data);
            return;
        }

        // Edge Case: 2
        int len = findlength(head);
        if(position >= len){
            insertAtTail(head, tail, data);
            return;
        }

        // Step 1: find the position of previous and current nodes
        int i = 1;
        Node* prev = head;
        while(i < position-1){  // 1 based indexing
            prev = prev->next;
            i++;
        }
        Node* curr = prev->next;

        Node* newNode = new Node(data);     // Step 2: Create new node
        newNode->next = curr;               // Step 3: Link the new node to current node
        prev->next = newNode;               // Step 4: Link the new node to prev node
    }

}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){ // Step - 3 Stop when we reach NULL
        cout<<temp->data<<" ";      // Step - 1 Print
        temp = temp->next;          // Step - 2 Move temp to next
    }
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;
    // insertAtHead(head,20);
    // insertAtHead(head,30);
    // insertAtHead(head,40);
    // insertAtHead(head,50);
    insertAtTail(head,tail,20);
    insertAtTail(head,tail,30);
    insertAtTail(head,tail,40);
    insertAtTail(head,tail,50);
    insertPosition(8,head, tail, 48);
    print(head);
    return 0;
}