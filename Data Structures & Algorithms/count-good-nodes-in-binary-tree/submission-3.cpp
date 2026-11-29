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
    int count=0 ;

    void search(vector<int>& v) {
        int max = v[v.size() - 1];
        for (int i = 0; i < v.size() - 1; i++) {
            if (max < v[i]) {
                max = v[i];
            }
        }

        if (max == v[v.size() - 1]) {
            count++;
        }
    }

    void reachtoleaf(TreeNode* root, vector<int> &v1) {
        if (root == NULL) {
            return;
        }
        v1.push_back(root->val);
        reachtoleaf(root->left, v1);
        reachtoleaf(root->right, v1);
        search(v1);

        v1.pop_back();
        return;
    }
    int goodNodes(TreeNode* root) {
        vector<int> v;
             reachtoleaf(root,v);
           return count;

    }
};
