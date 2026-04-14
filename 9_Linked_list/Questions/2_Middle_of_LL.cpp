// USING TWO POINTER METHOD (FAST AND SLOW METHOD)

/* Note: The brute force method is to calculate length and then find the middle as n/2 in the case of even no. of nodes
     and n/2 + 1 in the case of odd number of nodes in the linked list*/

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

Node* getMiddle(Node*  &head){
    if(head == NULL){
        cout << "Linked list is empty";
        return head;
    }

    if(head->next == NULL){
        // Only one node in LL
        return head;
    }

    // LL has greater than one node
    Node* slow = head; 
    Node* fast = head;      // for odd no. of nodes
    // Node* fast = head->next;        // for even no. of nodes (for lefter node of middle pairs)
    // for even no. of nodes we can also start with fast = head but it will give the righter one of middle pairs

    while(slow != NULL && fast != NULL){
        // fast ko do aage badhana hai
        fast = fast->next;      // pehle ek aage badhake check krlo wrna error aa jaega
        if(fast != NULL){       // agar null nahi hai to ek aur aage badha skte hain
            fast = fast->next;   
            slow = slow->next;      // slow ko increment kro
        }
    }
    return slow;
}

int main()
{
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    // Node* sixth = new Node(60);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;
    // fifth->next = sixth;
    // sixth->next = NULL;

    print(head);

    cout << "Middle node is: " << getMiddle(head)->data << endl;
    return 0;
}