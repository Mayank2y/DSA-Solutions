// FINDING STARTING POINT OF LOOP IN A LINKED LIST

#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int data){
            this->data = data;
            this->next = NULL;
        }
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout << endl;
}

Node* startingPointLoop(Node* &head){
    if(head == NULL){
        cout<< "LL is empty " << endl;
        return NULL;
    }

    Node* slow = head; 
    Node* fast = head; 

    while(fast != NULL){
        fast = fast->next;
        if(fast != NULL){
            fast = fast->next;   
            slow = slow->next;
        }

        if(slow == fast ){
            slow = head;
            break;
        }
    }

    while(slow != fast){
        fast = fast->next;   
        slow = slow->next;
    }

    return slow;        // return either slow or fast (both will be same at the meeting point)
}


int main()
{
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60);
    Node* seventh = new Node(70);
    Node* eighth = new Node(80);
    Node* ninth = new Node(90);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = eighth;
    eighth->next = ninth;
    ninth->next = fifth;

    cout << "Starting point of loop is : " << startingPointLoop(head)->data << endl;

    return 0;
}