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
    bool isSymmetric(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        queue<TreeNode*>q1;
        queue<TreeNode*>q2;
        
        q1.push(root->left);
        q2.push(root->right);
        while(!q1.empty() && !q2.empty()){
            TreeNode* node1=q1.front();
            q1.pop();
            TreeNode* node2=q2.front();
            q2.pop();
            if(node1 == NULL && node2 == NULL) {
                continue;
            }

            if(node1 == NULL || node2 == NULL) {
                return false;
            }
            if(node1->val!=node2->val){
                return false;
            }
            q1.push(node1->left);
            q2.push(node2->right);
            q1.push(node1->right);
            q2.push(node2->left);
        }
        return q1.empty() && q2.empty();

        

        
    }
};