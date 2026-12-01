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
    bool findTarget(TreeNode* root, int target) {
        getIn(root);
        int n = v.size();
        int i = 0, j = n-1;
        while(i<j){
            int sum = v[i]+v[j];
            if(sum == target){
                return true;
            }else if(sum<target){
                i++;
            }else{
                j--;
            }
        }
        return false;
    }
};