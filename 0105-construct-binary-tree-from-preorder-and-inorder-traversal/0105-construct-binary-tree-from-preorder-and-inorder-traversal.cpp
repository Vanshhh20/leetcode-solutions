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
  unordered_map<int,int> mp;
        int idx=0;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
      
        for(int i=0;i<inorder.size();i++) mp[inorder[i]]=i;
        return build(preorder,0,inorder.size()-1);
    }
        

TreeNode* build(vector<int>& preorder, int start, int end){
    if(start>end) return nullptr;
int rootval=preorder[idx++];

TreeNode* root= new TreeNode(rootval);
int breakptr= mp[rootval];
root->left= build(preorder,start, breakptr-1);
root->right=build(preorder, breakptr+1, end);
return root;
    }
};