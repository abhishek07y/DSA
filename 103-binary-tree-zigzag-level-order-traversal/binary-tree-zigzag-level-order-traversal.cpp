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
#include<algorithm>
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        
        vector<vector<int>>vr;
        queue<TreeNode*>q1;
        if(root==NULL){
            return vr;
        }
        q1.push(root);
        while(!q1.empty()){
            vector<int>one;
            int n=q1.size();
            for(int i=0;i<n;i++){    
                TreeNode* node=q1.front();   
                one.push_back(node->val); 
                q1.pop();
                
                if(node->left!=NULL){
                    q1.push(node->left);
                }
                if(node->right!=NULL){
                    q1.push(node->right);
                }
                
            }
            if(vr.size()%2!=0){
                    reverse(one.begin(),one.end());
                }
            vr.push_back(one);
            
            
        }
        return vr;

        
    }
};