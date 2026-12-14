
class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);

        vector<long long> pf_sum(n, 0);
        vector<long long> sf_pro(n, 1);

        pf_sum[0] = nums[0];

        for(int i = 1; i < n; i++) {
            pf_sum[i] = pf_sum[i-1] + nums[i];
        }

        long long limit = totalSum + 1;

        for(int i = n-2; i >= 0; i--) {
            if(sf_pro[i+1] > limit / nums[i+1]) {
                sf_pro[i] = limit;
            }
            else {
                sf_pro[i] = sf_pro[i+1] * nums[i+1];
            }
        }

        for(int i = 0; i < n; i++) {
            long long left_sum = (i == 0) ? 0 : pf_sum[i-1];
            long long right_pro = sf_pro[i];

            if(left_sum == right_pro) {
                return i;
            }
        }

        return -1;
    }
};
