// Post-Order traversing a tree (LRN)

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

Node *buildTree()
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

void PostOrderTraversal(Node* root){
    // Base Case
    if(root==NULL) return;

    // Left
    PostOrderTraversal(root->left);   // Go to left
    // Right
    PostOrderTraversal(root->right);  // Go to right
    // Node
    cout << root->data << " ";      // print the current node

}

int main()
{
    Node *root = NULL;
    root = buildTree();
    PostOrderTraversal(root);
    return 0;
}