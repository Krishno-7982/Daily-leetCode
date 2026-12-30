class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>v;
        int n = arr.size();
        for(int i=0;i<n;i++){
            bool found = false;
            for(int j = 0;j<n;j++){
                if(i!=j){
                    if(arr[i] == arr[j]){
                        found = true;
                    }
                }
            }
            if(!found) v.push_back(arr[i]);
        }
        int m = v.size();
        return m<k?"":v[k-1];
    }
};