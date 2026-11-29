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
    vector<int> rightSideView(TreeNode* root) {
        map<int, TreeNode*> m;
        int flag, tp;
        queue<pair<TreeNode*, int>> q;
        int i = 0;
        vector<int> v;
        if (root != NULL) {
            q.push(make_pair(root, i));

            while (!q.empty()) {
                auto current = q.front().first;
                auto current_val=q.front().second;

                if (current != NULL) {
                        
                        

                    if (current->left != NULL) {
                        q.push(make_pair(current->left, current_val+1));
                       
                    }

                   

                    if (current->right != NULL) {
                        q.push(make_pair(current->right, current_val+1));
                        
                    }
                    
                    auto p = q.front();
                    m[p.second] = p.first;
                    q.pop();
                }
            }

            for (auto& p : m) {
                v.push_back(p.second->val);
            }
            return v;
        }

        else {
            return v;
        }
    }
};
