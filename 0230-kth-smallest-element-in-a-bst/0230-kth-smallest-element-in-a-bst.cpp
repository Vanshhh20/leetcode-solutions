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
int ans=0;
void in(TreeNode* root, int& cnt, int k){
    if(!root) return ;
    in(root->left,cnt,k);
    cnt++;
    if(cnt==k) {
        ans= root->val;
        return;
    }
    in(root->right,cnt,k);
}
    int kthSmallest(TreeNode* root, int k) {
        int cnt=0;
        in(root, cnt,k);
        return ans;
    }
};