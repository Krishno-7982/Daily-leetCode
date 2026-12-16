class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;

        for(auto ch : s) {
            mp[ch]++;
        }

        int length = 0;
        bool hasOdd = false;

        for(auto &[x, cnt] : mp) {
            if(cnt % 2 == 0) {
                length += cnt;
            } 
            else {
                length += cnt - 1;
                hasOdd = true;
            }
        }

        if(hasOdd) length++;

        return length;
    }
};