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

Node* reverse(Node* &prev, Node* &curr){
    // Base Case
    if(curr == NULL){
        // Linked list reverse ho chuki hai
        return prev;
    }
    
    // 1 case solve then recursion will take case
    Node* forward = curr->next;     // store next node
    curr->next = prev;              // link the current pointer to prev

    // Recursive call
    return reverse(curr, forward);      // yaha bina return kiye bhi function work kar jaega
}

Node* reverseusingLoop(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    while(curr!=NULL){
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;        // first update the prev to curr
        curr = temp;
    }
    return prev;
}

Node* reverseusingRecursion(Node* prev, Node* curr){    // Alternate function of recursion connecting loop concept

    // Base Case
    if(curr == NULL){
        return prev;
    }
    
    // Solve 1 case
    Node* temp = curr->next;
    curr->next = prev;
    prev = curr;
    curr = temp;

    // Recursion sambhal lega
    return reverseusingRecursion(prev, curr);
}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){ // Step - 3 Stop when we reach NULL
        // Step - 1 Print
        cout<<temp->data<<" ";
        // Step - 2 Move temp to next
        temp = temp->next;
    }
    cout << endl;
}

int main(){
    // Taking hardcoded values
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;

    Node* prev = NULL;
    Node* curr = head; 

    print(head);
    cout << "Now printing reversed list" << endl;
    head = reverse(prev, curr);
    // head = reverseusingLoop(head);
    // head = reverseusingRecursion(prev, curr);
    print(head);
    
    return 0;
}