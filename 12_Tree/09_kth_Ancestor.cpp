#include <iostream>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int data)
    {
        this->data = data;
        left = NULL;
        right = NULL;
    }
};

bool kthAncestor(Node* root, int k, int p){
    // Base Case
    if(root == NULL) return false;
    if(root->data == p) return true;

    // Recursive call
    bool leftAns = kthAncestor(root->left, k, p);
    bool rightAns = kthAncestor(root->right, k, p);

    // Wapas aate time
    // Check left ya right me ans mila ya nahi
    if(leftAns || rightAns) k--;
    if(k==0){       // we can store in any node or print
        cout << "Answer is: " << root->data << endl;     
        k = -1;   
    }

    return leftAns || rightAns;
}

Node* buildTree()
{

    int data;
    cout << "Enter the data" << endl;
    cin >> data;

    // Base Case
    if (data == -1)
        return NULL;

    // Create Node
    Node *root = new Node(data);

    // left case
    cout << "Enter data left to the " << data << " node " << endl;
    root->left = buildTree();

    // right case
    cout << "Enter data right to the " << data << " node " << endl;
    root->right = buildTree();

    return root;
}

int main()
{
    Node* root = NULL;
    int k, p;
    root = buildTree();
    bool found = kthAncestor(root, k, p);
    return 0;
}