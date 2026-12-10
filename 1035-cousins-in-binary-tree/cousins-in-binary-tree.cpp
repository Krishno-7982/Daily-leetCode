
class Solution {
public:
    int depth[101];
    int parent[101];

    void func(TreeNode* root, int par, int d) {
        if(root == NULL) return;

        depth[root->val] = d;
        parent[root->val] = par;

        func(root->left, root->val, d + 1);
        func(root->right, root->val, d + 1);
    }

    bool isCousins(TreeNode* root, int x, int y) {
        memset(depth, 0, sizeof(depth));
        memset(parent, -1, sizeof(parent));

        func(root, -1, 0);

        return depth[x] == depth[y] &&
               parent[x] != parent[y];
    }
};
