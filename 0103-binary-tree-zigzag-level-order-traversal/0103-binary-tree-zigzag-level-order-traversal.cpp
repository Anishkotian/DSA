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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
             vector<vector<int>>ans;
         queue<TreeNode*>q;
         int count=0;
        
         if(root==NULL){
            return ans;
         }
         q.push(root);
         while(!q.empty()){
             vector<int>lel;
            int size=q.size();
            ++count;
            for(int i=0;i<size;i++){
            TreeNode* nod=q.front();
            q.pop();
            lel.push_back(nod->val);
            if(nod->left!=NULL){
                q.push(nod->left);
                
            }
            if(nod->right!=NULL){
                q.push(nod->right);     
            }
            
         }
         if(count%2==0){
            reverse(lel.begin(),lel.end());
            ans.push_back(lel);
         }else{
          ans.push_back(lel); 
         }    

         }
        
         return ans;
        
    }
};