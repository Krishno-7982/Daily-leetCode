class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int min_idx = 0;
        int min_val = INT_MAX;
        
        for(int i=0;i<capacity.size();i++){
            if(capacity[i]>=itemSize){
                if(min_val>capacity[i]){
                    min_val = capacity[i];
                    min_idx = i;
                }
            }
        }
        return min_val == INT_MAX?-1:min_idx;
    }
};