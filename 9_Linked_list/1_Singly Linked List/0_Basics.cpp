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

void print(Node* &head){
    Node* temp = head;          // using temp because we don't want to change the head node
    while(temp != NULL){ // Step - 3 Stop when we reach NULL
        cout<<temp->data<<" ";      // Step - 1 Print
        temp = temp->next;          // Step - 2 Move temp to next
    }
}

int main(){
    // Creation of Nodes of Linked list
    Node* first = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);

    // Connecting them
    first->next = second;
    second->next = third;
    
    print(first);       // Printing linked list
    return 0;
}