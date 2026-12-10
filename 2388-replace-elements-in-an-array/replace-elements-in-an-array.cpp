class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(auto operation : operations){
            int x = operation[0];
            int y = operation[1];
            nums[mp[x]] = y;
            mp[y] = mp[x];
            mp.erase(x);
        }
        return nums;
    }
};