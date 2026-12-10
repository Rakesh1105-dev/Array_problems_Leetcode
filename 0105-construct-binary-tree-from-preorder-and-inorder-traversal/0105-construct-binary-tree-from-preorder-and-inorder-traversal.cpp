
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

    TreeNode* Tree(vector<int>& preorder, vector<int>& inorder,
                   int Instart, int InEnd, int index) {

        // Base condition
        if(Instart > InEnd) {
            return NULL;
        }

        // Create root node
        TreeNode* root = new TreeNode(preorder[index]);

        // Find root position in inorder
        int pos = find(inorder, preorder[index], Instart, InEnd);

        // Left subtree
        root->left = Tree(preorder, inorder,
                          Instart, pos - 1, index + 1);

        // Right subtree
        root->right = Tree(preorder, inorder,
                           pos + 1, InEnd,
                           index + (pos - Instart) + 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return Tree(preorder, inorder, 0, inorder.size() - 1, 0);
    }
};
