#include<iostream>
using namespace std;
class Node{
    public:
        int data;
        Node* next;

        // Constructors
        Node(){
            this->data = 0;
            this->next = NULL;
        }
        Node(int data){
            this->data = data;
            this->next = NULL;
        }

        // Destructor
        ~Node(){
            cout << "Node with value : " << this->data << " deleted " << endl;
        }
};

// Insertion at head case
void insertAtHead(Node* &head,Node* &tail,int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else{
        
        Node* newNode = new Node(data); // Step - 1
        newNode->next = head;           // Step - 2
        head = newNode;                 // Step - 3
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
        Node* newNode = new Node(data); // Step - 1
        tail->next = newNode;           // Step - 2
        tail = newNode;                 // Step - 3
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
        // Step 1: find the position - previous and current nodes
        int i = 1;
        Node* prev = head;
        while(i<position-1){        // 1 based indexing
            prev = prev->next;
            i++;
        }
        Node* curr = prev->next;

        Node* newNode = new Node(data);// Step 2: Create new node
        newNode->next = curr;// Step 3: Link the new node to current node
        prev->next = newNode;// Step 4: Link the new node to prev node
    }
}


// Deletion of nodes
void deleteNode(int position, Node* &head, Node* tail){
    if(head == NULL){
        cout << "Can't delete because linked list is empty";
        return;
    }
    if(head->next == NULL){
        // Single node
        Node* temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }

    // deleting first node
    if(position == 1){
        Node* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
        return;
    }
    int len = findlength(head);
    if(position>len || position==0){
        cout << "Invalid request because no such index exist" << endl;
    }
    
    // deleting middle node
    if(position < len){
        // Step 1: find prev and current;
        Node* prev = head;
        int i = 1;
        while(i < position-1){
            prev = prev->next;
            i++;
        }
        Node* current = prev->next;
        prev->next = current->next; // Step 2:
        current->next = NULL;       // Step 3:
        
        delete current;// Step 4:
        return;
    }

    // deleting last node
    if(position == len){
        // find prev;
        Node* prev = head;
        int i = 1;
        while(i < position-1){
            prev = prev->next;
            i++;
        }
        Node* temp = tail;
        prev->next = NULL;
        tail = prev;
        delete temp;
        return;
    }
}


void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){ 
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout << endl;
}


int main(){
    // Node* head = NULL;
    // Node* tail = NULL;
    Node* head = new Node(10);
    Node* tail = head;
    // insertAtHead(head,20);
    // insertAtHead(head,30);
    // insertAtHead(head,40);
    // insertAtHead(head,50);
    insertAtTail(head,tail,20);
    insertAtTail(head,tail,30);
    insertAtTail(head,tail,40);
    insertAtTail(head,tail,50);
    print(head);
    deleteNode(0, head, tail);
    print(head);
    return 0;
}