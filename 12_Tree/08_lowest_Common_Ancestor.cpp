// https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base Case
        if(root == NULL){       // iska ancestor hame nahi pata
            return NULL;
        }

        // Check current node for p and q
        if(root->val == p->val) return p;
        if(root->val == q->val) return q;

        // Recursive call
        TreeNode* leftAns = lowestCommonAncestor(root->left, p, q);
        TreeNode* rightAns = lowestCommonAncestor(root->right, p, q);

        if(leftAns == NULL && rightAns == NULL){  // kahi se p and q nahi mila
            return NULL;
        }
        else if(leftAns != NULL && rightAns == NULL){    // left me mila
            return leftAns;
        }
        else if(leftAns == NULL && rightAns != NULL){    // right me mila
            return rightAns;
        }
        else {    // dono taraf mil gaya
            return root;          // current node ko return krdo kyuki yahi ancestor hai
        }
    }
};