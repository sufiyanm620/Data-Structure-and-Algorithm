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
    bool isCousins(TreeNode* root, int x, int y) {
        if(!root) return false;
        
        queue<TreeNode*> que;
        que.push(root);
        while(!que.empty()){
             int sz=que.size();
             bool findx=false;
             bool findy=false;
             while(sz--){
                  TreeNode* node=que.front();
                  que.pop();
                  if(node->val==x) findx = true;
                  if(node->val==y) findy = true;
                  if(node->left&&node->right){
                     int l=node->left->val;
                     int r=node->right->val;
                     if((l==x&&y==r)||(l==y&&r==x)) return false;
                  }
                  if(node->left)
                  que.push(node->left);
                  if(node->right)
                  que.push(node->right);
             }
             if(findx&&findy) return true;
             if(findx||findy) return false;
        }
        return false;

    }
};