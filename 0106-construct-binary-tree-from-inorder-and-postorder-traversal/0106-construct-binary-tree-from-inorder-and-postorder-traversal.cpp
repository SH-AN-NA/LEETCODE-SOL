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
    int ps ;
    TreeNode* bT(vector<int>& p, vector<int>& in, int ins, int ine, unordered_map<int, int> &mp) { 
        if(ins > ine) return NULL ;

        TreeNode* root = new TreeNode(p[ps--]) ;

        int mid = mp[root -> val] ;
        // int leftsize = mid - ins ;

        root -> right = bT(p, in, mid + 1, ine, mp) ;
        root -> left = bT(p, in, ins, mid - 1, mp) ;

        return root ;
    }
    TreeNode* buildTree(vector<int>& in, vector<int>& p) {
        unordered_map<int, int> mp ;
        ps = p.size() - 1 ;
        for(int i = 0 ; i < in.size() ; i++) {
            mp[in[i]] = i ;
        }

        TreeNode* root = bT(p, in, 0, in.size() - 1, mp) ;
        return root ;
    }
};