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
    bool getPath(TreeNode * root , vector<TreeNode *>&arr , int x){
        if(!root) return false;
        arr.push_back(root);
        if(root->val == x){
            return true;
        }
        if(getPath(root->left ,arr,x) || getPath(root->right, arr ,x)) return true;
        arr.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == NULL){
            return NULL;
        }
        vector<TreeNode*>arr1 ;
        vector<TreeNode*>arr2;    
        int x , y  ;
        TreeNode *ans;
        x = p->val ;
        y = q->val;
        getPath(root , arr1, x);
        getPath(root, arr2, y);

        for(int i = 0 ; i < min(arr1.size() , arr2.size()); i++){
            if(arr1[i] == arr2[i] ){
                ans = arr1[i];
            }
        }
        return ans;
    }
};