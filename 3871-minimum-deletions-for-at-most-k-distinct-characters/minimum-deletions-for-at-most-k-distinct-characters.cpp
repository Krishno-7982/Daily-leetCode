
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(auto t : s) {
            mp[t]++;
        }

        int min_del = 0;

        while((int)mp.size() > k) {
            int min_val = INT_MAX;
            char key;

            for(auto it : mp) {
                if(it.second < min_val) {
                    min_val = it.second;
                    key = it.first;
                }
            }

            min_del += min_val;
            mp.erase(key);
        }

        return min_del;
    }
};
