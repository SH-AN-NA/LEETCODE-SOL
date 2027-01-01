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
    TreeNode* bstFromPreorder(vector<int>& preorder) { 
        int idx = 0 ;        
        return build(preorder, idx, INT_MAX) ;
    }
    TreeNode* build(const vector<int> & preorder, int &idx, int bound) {
        if(idx == preorder.size() || preorder[idx] > bound) return nullptr ;

        auto root = new TreeNode(preorder[idx++]) ;
        root -> left = build(preorder, idx, root -> val) ;
        root -> right = build(preorder, idx, bound) ;
        return root ;
    }
};

//     int ps = 0 ;
//     TreeNode* Insert(const vector<int>& preorder, const vector<int>& inorder, int inst, int inend, unordered_map<int, int> & mpIn) {
//         if(inst > inend) return NULL ;

//         auto root = new TreeNode(preorder[ps++]) ;

//         int mid = mpIn[root -> val] ;

//         root -> left = Insert(preorder, inorder, inst, mid - 1, mpIn) ;
//         root -> right = Insert(preorder, inorder, mid + 1 , inend, mpIn) ;

//         return root ;

//     }
//     TreeNode* bstFromPreorder(vector<int>& preorder) {
//         vector<int> inorder = preorder ;
//         sort(inorder.begin(), inorder.end()) ;

//         // TreeNode* root = new TreeNode(preorder[0]) ;
//         unordered_map<int, int> mpIn ;

//         for(int i = 0 ; i < inorder.size() ; i++) 
//             mpIn[inorder[i]] = i ;

//         return Insert(preorder, inorder, 0, inorder.size() - 1, mpIn) ;
//     }
// };



// O(N * h) == O(N*N) 
/*

class Solution {
public:
    void insert(TreeNode* root, int val) {
        auto node = root ;
        while(true) {
            if(val < node -> val)
                if(node -> left)
                    node = node -> left ;
                else {
                    node -> left = new TreeNode(val) ;
                    break ;
                }
            else 
                if(node -> right)
                    node = node -> right ;
                else  {
                    node -> right = new TreeNode(val) ;
                    break ;
                }
        }
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = new TreeNode(preorder[0]) ;

        for(int i = 1 ; i < preorder.size() ; i++ ) {
            insert(root, preorder[i]) ;
        }
        return root ;
    }
};
*/