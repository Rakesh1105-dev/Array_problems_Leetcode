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

    int find(vector<int>& inorder, int target, int start, int end) {
        for(int i = start; i <= end; i++) {
            if(inorder[i] == target) {
                return i;
            }
        }
        return -1;
    }

    TreeNode* Tree(vector<int>& postorder, vector<int>& inorder,
                   int Instart, int InEnd, int index) {

        // Base condition
        if(Instart > InEnd) {
            return NULL;
        }

        // Create root from last element
        TreeNode* root = new TreeNode(postorder[index]);

        // Find root position
        int pos = find(inorder, postorder[index], Instart, InEnd);

        // Right subtree first
        root->right = Tree(postorder, inorder,
                           pos + 1, InEnd, index - 1);

        // Left subtree
        root->left = Tree(postorder, inorder,
                          Instart, pos - 1,
                          index - (InEnd - pos) - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        return Tree(postorder, inorder,
                    0, inorder.size() - 1,
                    postorder.size() - 1);
    }
};
