
class Solution {
public:
    int func(TreeNode* root, bool isLeft) {
        if(root == NULL) return 0;

        if(!root->left && !root->right) {
            return isLeft ? root->val : 0;
        }

        return func(root->left, true) +
               func(root->right, false);
    }

    int sumOfLeftLeaves(TreeNode* root) {
        return func(root, false);
    }
};
