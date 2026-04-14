// Creation and insertion of new node

#include<iostream>
using namespace std;
class Node{
    public:
        int data;
        Node* next;
        Node* prev;
        Node(){
            this->data = 0;
            this->next = NULL;
            this->prev = NULL;
        }
        Node(int data){
            this->data = data;
            this->next = NULL;
            this->prev = NULL;
        }
        // Destructor
        ~Node(){
            cout << "Node with value : " << this->data << " deleted " << endl;
        }
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<< endl;
}

int getlength(Node* &head){ 
    // agar pass by value karenge to temp k bina bhi head ko update krke ho jaega print
    int len = 0;
    Node* temp = head;
    while(temp != NULL){
        temp = temp->next;
        len++;
    }
    return len;
}

// Insertion at head case
void insertAtHead(Node* &head, Node* &tail, int data){

    cout << "Inserting at head " << endl;
    if(head == NULL){
        // LL is empty
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    // LL is non-empty
    Node* newNode = new Node(data); // Step - 1
    newNode->next = head;           // Step - 2
    head->prev = newNode;           // Step - 3
    head = newNode;                 // Step - 4

}

// Insertion at tail case
void insertAtTail(Node* &head,Node* &tail,int data){

    cout << "Inserting at tail " << endl;
    // Empty linked list case
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }
    
    Node* newNode = new Node(data);     // Step - 1
    tail->next = newNode;               // Step - 2
    newNode->prev = tail;               // Step - 3
    tail = newNode;                     // Step - 4
}



// Inserting at any random position
void insertPosition(int position, Node* &head, Node* &tail, int data){

    cout << "Inserting at position: " << position << endl;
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
        int len = getlength(head);
        if(position > len){
            insertAtTail(head, tail, data);
            return;
        }

        // Step 1: find the position 0f previous and current nodes
        int i = 1;
        Node* prevNode = head;
        while(i<position-1){      // 1 based indexing
            prevNode = prevNode->next;
            i++;
        }
        Node* curr = prevNode->next;

        // Step 2: Create new node
        Node* newNode = new Node(data);

        // Step 3: Link the new node to prevNode node
        prevNode->next = newNode;
        newNode->prev = prevNode;

        // Step 4: Link the new node to current node
        newNode->next = curr;
        curr->prev = newNode;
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

    int len = getlength(head);

    if(position>len || position==0){
        cout << "Please enter a valid position" << endl;
    }

    // deleting first node
    if(position == 1){
        Node* temp = head;
        head = head->next;
        head->prev = NULL;
        temp->next = NULL;
        delete temp;
        return;
    }

    // deleting middle node
    if(position < len){
        // Step 1: find left, right and current;
        Node* left = head;
        int i = 1;
        while(i < position-1){
            left = left->next;
            i++;
        }
        Node* current = left->next;
        Node* right = current->next;

        // Step 2:
        left->next = right;
        right->prev = left;

        // Step 3:
        current->next = NULL;
        current->prev = NULL;

        // Step 4:
        delete current;
        
        return;
    }

    // deleting last node
    if(position == len){
        Node* temp = tail;  // temp is assigned to tail
        tail = tail->prev;    // tail updated
        temp->prev = NULL;
        tail->next = NULL;
        delete temp;
        return;
    }
}

int main(){
    // Creation of Nodes of Linked list
    Node* first = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* head = first;
    Node* tail = third;

    // Connecting them
    first->next = second;
    second->prev = first;

    second->next = third;
    third->prev = second;

    // print(first);

    // insertAtHead(head, tail,45);
    // print(head);

    // insertAtTail(head, tail, 99);
    // print(head);

    insertPosition(4, head, tail, 52);
    print(head);
    
    cout<< "Now printing after deletion " << endl;
    deleteNode(3, head, tail);
    print(head);
    return 0;
}