/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    // O(N)
    // Bottom up
    
    int dfsHeight(TreeNode* root) {
        if(root == nullptr)
            return 0 ;

        int l = dfsHeight(root -> left) ;
        if(l == -1) return -1 ;
        
        int r = dfsHeight(root -> right) ;
        if(r == -1) return -1 ;

        if(abs(l-r) > 1) return -1 ;

        return max(l, r) + 1 ;
    }
    bool isBalanced(TreeNode* root) {
        return dfsHeight(root) != -1 ;
    }
};


/*
class Solution {
public:
    int depth(TreeNode* root) {
        if(root == nullptr)
            return 0 ;

        return max(depth(root->left), depth(root->right)) + 1 ;
    }
    bool isBalanced(TreeNode* root) {
        // top down
        // O(N*h) == O(N*N) ;
        if(root == nullptr)
            return true ;
        int l = depth(root->left) ;
        int r = depth(root->right) ;

        return (abs(l-r) <= 1 && isBalanced(root->right) && isBalanced(root -> left)) ;

    }
};
*/