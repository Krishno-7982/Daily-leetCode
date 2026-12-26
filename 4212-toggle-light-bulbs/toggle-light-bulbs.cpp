class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        set<int>st;
        for(auto num : nums){
            if(st.find(num) == st.end()){
                st.insert(num);
            }else{
                st.erase(num);
            }
        }
        vector<int>ans;
        for(auto it:st){
            ans.push_back(it);
        }
        return ans;
    }
};