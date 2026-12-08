class Solution {
public:
    int ct = 0;

    void dfs(TreeNode* root, int curr_max){
        if(root == NULL) return;

        if(root->val >= curr_max){
            ct++;
        }

        curr_max = max(curr_max, root->val);

        dfs(root->left, curr_max);
        dfs(root->right, curr_max);
    }

    int goodNodes(TreeNode* root) {
        ct = 0;
        dfs(root, root->val);
        return ct;
    }
};