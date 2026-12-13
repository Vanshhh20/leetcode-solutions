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
int idx;
unordered_map<int,int>mp;
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
            idx = postorder.size() - 1;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return build(postorder,0, inorder.size()-1);
    }
    TreeNode* build(vector<int>& postorder, int start, int end){
if (start > end) return nullptr;
int rootval= postorder[idx--];
 TreeNode* root= new  TreeNode(rootval);
 int p= mp[rootval];
 
        root->right = build(postorder, p + 1, end);
        root->left = build(postorder, start, p - 1);

        return root;
    }
};