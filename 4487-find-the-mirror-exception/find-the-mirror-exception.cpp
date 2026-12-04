class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        unordered_set<long long> seen(nums.begin(), nums.end());

        for (int num : nums) {
            int t = num;
            long long n2 = 0;
            
            while (t > 0) {
                n2 = n2 * 10 + (t % 10);
                t /= 10;
            }
            
            
            if (seen.find(n2) == seen.end()) {
                return num;
            }
        }
        
        return -1;
    }
};
