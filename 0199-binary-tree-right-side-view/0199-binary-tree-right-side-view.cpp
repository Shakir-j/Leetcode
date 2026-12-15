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

 // Revursive Approach
class Solution {

private:
    void traversal(TreeNode* root, int level, vector<int> &res) {
        if(root == NULL) {
            return;
        }

        if(res.size() == level) res.push_back(root->val);
        traversal(root->right, level + 1, res);
        traversal(root->left, level + 1, res);
    }

public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;

        traversal(root, 0, res);

        return res;
    }
};



/*

// Iterative Approach
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;

        if(root == NULL) {
            return res;
        }

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int n = q.size();

            for(int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();

                if(i == n - 1) {
                    res.push_back(node->val);
                }

                if(node->left) {
                    q.push(node->left);
                }

                if(node->right) {
                    q.push(node->right);
                }
            }
        }

        return res;
    }
};
*/