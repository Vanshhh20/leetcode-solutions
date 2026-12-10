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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> ans;
        unordered_map<int, TreeNode*> p;
        queue<TreeNode*> q;
        q.push(root);

        // parent-child relation making
        while (!q.empty()) {
            int s = q.size();
            for (int i = 0; i < s; i++) {
                auto top = q.front();
                q.pop();
                if (top->left) {
                    p[top->left->val] = top;
                    q.push(top->left);
                }
                if (top->right) {
                    p[top->right->val] = top;
                    q.push(top->right);
                }
            }
        }
        // now travel tree
        unordered_map<int, int> vis;
        q.push(target);
        while (k-- && !q.empty()) {
            int s = q.size();
            for (int i = 0; i < s; i++) {
                auto top = q.front();
                q.pop();
                vis[top->val] = 1;
                // vis queue ko update krte chlo
                // ab target se connected nodes ki trf jao
                if (top->left && !vis[top->left->val]) {
                    q.push(top->left);
                }
                if (top->right && !vis[top->right->val]) {
                    q.push(top->right);
                }

                if (p[top->val] && !vis[p[top->val]->val]) {
                    q.push(p[top->val]);
                }
            }
        }
        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
};