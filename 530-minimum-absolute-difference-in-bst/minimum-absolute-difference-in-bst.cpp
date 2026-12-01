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
    vector<int>v;
    void getIn(TreeNode* root){
        if(root == nullptr) return;
        getIn(root->left);
        v.push_back(root->val);
        getIn(root->right);

    }
    int getMinimumDifference(TreeNode* root) {
        int min_dif = INT_MAX;
        getIn(root);
        for(int i=1;i<v.size();i++){
            min_dif = min(min_dif, v[i]-v[i-1]);
        }
        return min_dif;
    }
};