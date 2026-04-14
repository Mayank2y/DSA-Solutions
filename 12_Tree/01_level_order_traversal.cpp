// LEVEL ORDER TRAVERSING A TREE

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

void levelOrderTraversal(Node* root)
{

    queue<Node *> q; // good practice to use node pointer instead of node

    // Initially
    q.push(root);
    q.push(NULL);   // for printing next level in a new line

    while (!q.empty())
    {

        // Step 1- Store root node in a temp node
        Node *temp = q.front();

        // Step 2- Remove the root node from queue
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            // Step 3- Print ans
            cout << temp->data << " ";

            // Step 4- Insert child nodes
            if (temp->left)
            {
                q.push(temp->left);
            }

            if (temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}

int main()
{
    Node *root = NULL;
    root = buildTree();
    levelOrderTraversal(root);
    return 0;
}