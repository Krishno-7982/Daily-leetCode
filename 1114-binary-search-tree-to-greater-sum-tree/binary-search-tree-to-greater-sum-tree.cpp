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

    TreeNode* bstToGst(TreeNode* root) {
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