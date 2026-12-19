
class Solution {
public:
    vector<int> subsets_OR;

    void generate(int n, vector<int>& nums) {
        int num_subsets = (1 << n);

        for (int mask = 0; mask < num_subsets; mask++) {

            int currOR = 0;

            for (int i = 0; i < n; i++) {

                if ((mask & (1 << i)) != 0) {
                    currOR |= nums[i];
                }
            }

            subsets_OR.push_back(currOR);
        }
    }

    int countMaxOrSubsets(vector<int>& nums) {

        int n = nums.size();

        int maxOR = 0;

        for (auto x : nums) {
            maxOR |= x;
        }

        generate(n, nums);

        int ct = 0;

        for (auto subset_OR : subsets_OR) {
            if (subset_OR == maxOR) {
                ct++;
            }
        }

        return ct;
    }
};
