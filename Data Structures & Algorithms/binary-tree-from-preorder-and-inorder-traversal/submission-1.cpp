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
    int search(vector<int>& inorder, int left, int right, int k) {
        for (int i = left; i <= right; i++) {
            if (inorder[i] == k) {
                return i;
            }
        }
        
            return -1;
        
    }

    TreeNode* helper(vector<int>& preorder, vector<int>& inorder, int &preindex, int left,
                     int right) {
        if (left > right) {
            return nullptr;
        }

        TreeNode* current = new TreeNode(preorder[preindex]);

        int q = search(inorder,left,right,preorder[preindex]);
        preindex++;
     
         current->left=helper(preorder,inorder,preindex,left,q-1);
         current->right=helper(preorder,inorder,preindex,q+1,right);

         return current;
         
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
                      
                      int preindex=0;
                     return  helper(preorder,inorder,preindex,0,inorder.size()-1);

    }
};
