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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double>ans;
        queue<TreeNode*>q1;
        if(root==NULL){
            return ans;
        }
        q1.push(root);
        while(!q1.empty()){
            int m=q1.size();
            double sum=0;
            for(int i=0;i<m;i++){
                TreeNode* node=q1.front();
                q1.pop();
                sum=sum+node->val;

                if(node->left!=NULL){
                    q1.push(node->left);

                }
                if(node->right!=NULL){
                    q1.push(node->right);
                }

            }
            double avg=sum/m;
            ans.push_back(avg);
        }
        return ans;
        
    }
};