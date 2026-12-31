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
    //O(N)
    TreeNode* dfs(TreeNode* root, TreeNode* p, TreeNode* q) {
        // if(root == nullptr || root == p || root == q)
        //     return root ;

        // TreeNode* left = nullptr ;
        // TreeNode* right = nullptr ;
        if(root -> val > p -> val && root -> val > q -> val)
            return dfs(root -> left, p, q) ;
        if(root -> val < p -> val && root -> val < q -> val)
            return dfs(root -> right, p, q) ;

        // if(left != nullptr && right != nullptr)
        //     return root ;

        // return left == nullptr ? right : left ;
        return root ;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return dfs(root, p, q) ;
    }
};