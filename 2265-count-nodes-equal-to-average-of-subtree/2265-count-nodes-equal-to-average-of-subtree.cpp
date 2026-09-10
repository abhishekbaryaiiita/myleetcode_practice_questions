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
int ans =0;

void dfs(TreeNode *root, int *num, int *valnum){
    if(root==nullptr) {
        return;
    }
    int numl=0;
    int valnuml=0;
    int numr=0;
    int valnumr=0;
    dfs(root->left, &numl, &valnuml);
    dfs(root->right, &numr, &valnumr);
    *num=numl + numr+ 1;
    *valnum=valnuml+valnumr+ root->val;
    int avg= (*valnum)/(*num);
    if(avg==root->val) ans++;
    
    
}
    int averageOfSubtree(TreeNode* root) {
        int a=0; 
        int b=0;
        dfs(root,&a,&b);
        return ans;
        
    }
};