class Solution {
public:
    bool isFascinating(int n) {
        string s = to_string(n);
        s += to_string(2*n);
        s += to_string(3*n);
        vector<int>v(10, 0);
        for(auto ch : s){
            v[ch-'0']++;
        }
        for(int i=1;i<10;i++){
            if(v[i]>1){
                return false;
            }
        }
        return v[0] == 0?true:false;

    }
};