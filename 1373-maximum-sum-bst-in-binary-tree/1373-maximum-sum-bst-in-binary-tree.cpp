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
 class box{
    public:
    bool bst;
    int sum;
    int min;
    int max;
     box(){
        bst=1;
        sum=0;
        min=INT_MAX;
        max=INT_MIN;
     }
 };
class Solution {
public:
box* find(TreeNode* root,int &sum){
    if(!root){
        return new box();
    }
   box* leftside= find(root->left,sum);
   box* rightside=find(root->right,sum);
   //case1 ki agar dono hi left and right side bs hai toh
   if(leftside->bst && rightside->bst && leftside->max < root->val && rightside->min > root->val){
    box* head=new box();
   head->sum=root->val+leftside->sum+rightside->sum;
    head->min=min(root->val,leftside->min);
   head->max=max(root->val,rightside->max);
   sum=max(sum,head->sum);
   return head;
   }
   else{
    leftside->bst=0;
    return leftside;
   }

}
    int maxSumBST(TreeNode* root) {
        int sum=0;
        find(root,sum);
        return sum;
    }
};