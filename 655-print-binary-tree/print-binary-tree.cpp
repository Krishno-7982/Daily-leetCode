
class Solution {
public:
    int height;

    void bfs1(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int sz = q.size();

            while(sz--) {
                TreeNode* node = q.front();
                q.pop();

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }

            height++;
        }
    }

    vector<vector<string>> bfs2(TreeNode* root, int m, int n) {
        queue<tuple<TreeNode*, int, int>> q;

        vector<vector<string>> ans(m, vector<string>(n, ""));

        q.push({root, 0, (n-1)/2});

        while(!q.empty()) {
            auto [v, r, c] = q.front();
            q.pop();

            ans[r][c] = to_string(v->val);
            if(v->left || v->right) {
                int x = 1 << (height-r-2);

                if(v->left)
                    q.push({v->left, r+1, c-x});

                if(v->right)
                    q.push({v->right, r+1, c+x});
            }
        }

        return ans;
    }

    vector<vector<string>> printTree(TreeNode* root) {
        height = 0;

        bfs1(root);

        int m = height;
        int n = (1 << m) - 1;

        return bfs2(root, m, n);
    }
};
