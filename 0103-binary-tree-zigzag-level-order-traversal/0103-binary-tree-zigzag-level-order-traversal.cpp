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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans ;
        if(!root)
            return ans ;
        queue<TreeNode* > q ;
        q.push(root) ;
        
        while(!q.empty()) {
            vector<int> a ;
            int s = q.size() ;
            for(int i = 0 ; i < s ; i++) {
                TreeNode* node = q.front() ;
                q.pop() ;
                if(node -> left != nullptr) 
                    q.push(node -> left) ;
                if(node -> right != nullptr) 
                    q.push(node -> right) ;
                a.push_back(node -> val) ;
            }
            ans.push_back(a) ;
        }
        for(int i = 1 ; i < ans.size() ; i += 2) {
            reverse(ans[i].begin(), ans[i].end()) ;
        }
        return ans ;
    }
};