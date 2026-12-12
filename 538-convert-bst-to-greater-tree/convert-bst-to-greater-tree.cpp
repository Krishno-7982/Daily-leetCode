
class Solution {
public:
    vector<int> v, pf;
    unordered_map<int, int> mp;
    int n;

    void func(TreeNode* root) {
        if(root == nullptr) return;

        func(root->left);
        v.push_back(root->val);
        func(root->right);
    }

    void update(TreeNode* root) {
        if(root == nullptr) return;

        update(root->left);

        int idx = mp[root->val];

        if(idx == 0)
            root->val = pf[n-1];
        else
            root->val = pf[n-1] - pf[idx-1];

        update(root->right);
    }

    TreeNode* convertBST(TreeNode* root) {
        if(root == nullptr) return root;

        func(root);

        n = v.size();
        pf.resize(n);

        pf[0] = v[0];
        mp[v[0]] = 0;

        for(int i = 1; i < n; i++) {
            pf[i] = v[i] + pf[i-1];
            mp[v[i]] = i;
        }

        update(root);

        return root;
    }
};
