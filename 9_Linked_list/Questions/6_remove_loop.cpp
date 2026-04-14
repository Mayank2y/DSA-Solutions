// REMOVING LOOP FROM A LINKED LIST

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

Node* removeLoop(Node* &head){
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

    // METHOD- 1 (SIR'S METHOD AND BEST ONE)
    Node* prev = fast;
    while(slow != fast){
        prev = fast;
        fast = fast->next;   
        slow = slow->next;
    }

    prev->next = NULL;
    return slow;        // return either slow or fast (both will be same at the meeting point)


    // // METHOD 2 (SELF MADE) 
    // But this is bad practice because we are exiting loop before completing its while condition
    // while(slow != fast){
    //     if(fast->next == slow->next){
    //         fast->next = NULL;
    //         break;
    //     }
    //     fast = fast->next;   
    //     slow = slow->next;
    // }

    // return slow;


    // // METHOD-3 (SELF MADE IMPROVED METHOD)
    // while(slow->next != fast->next){
    //     fast = fast->next;   
    //     slow = slow->next;
    // }

    // fast->next = NULL;
    // return fast;        // return either slow or fast (both will be same at the meeting point)
}


bool checkforLoop(Node* &head){
    if(head == NULL){
        cout<< "LL is empty " << endl;
        return false;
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
        // loop is present
        return true;
        }
    }
    return false;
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

    removeLoop(head)->data;
    print(head);
    cout << "Loop is present or not " << checkforLoop(head) << endl;
    return 0;
}