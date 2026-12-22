/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, vector<int>& box) {
        if (!root)
            return;
        box.push_back(root->val);
        dfs(root->left, box);
        dfs(root->right, box);
    }
    int kthSmallest(TreeNode* root, int k) {
        // slow approach
        vector<int> box;
        //   dfs lgao

        dfs(root, box);
        sort(box.begin(), box.end());
        return box[k - 1];
    }
};