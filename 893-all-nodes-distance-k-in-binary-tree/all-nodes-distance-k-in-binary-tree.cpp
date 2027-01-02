class Solution {
public:

    void buildParent(TreeNode* root,
                     unordered_map<TreeNode*, TreeNode*>& parent) {

        if (!root) return;

        if (root->left) {
            parent[root->left] = root;
            buildParent(root->left, parent);
        }

        if (root->right) {
            parent[root->right] = root;
            buildParent(root->right, parent);
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> parent;

        buildParent(root, parent);

        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);

        int dist = 0;

        while (!q.empty() && dist < k) {

            int sz = q.size();

            for (int i = 0; i < sz; i++) {

                TreeNode* node = q.front();
                q.pop();

                // Left child
                if (node->left && !visited.count(node->left)) {
                    q.push(node->left);
                    visited.insert(node->left);
                }

                // Right child
                if (node->right && !visited.count(node->right)) {
                    q.push(node->right);
                    visited.insert(node->right);
                }

                // Parent
                if (parent.count(node) &&
                    !visited.count(parent[node])) {

                    q.push(parent[node]);
                    visited.insert(parent[node]);
                }
            }

            dist++;
        }

        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};