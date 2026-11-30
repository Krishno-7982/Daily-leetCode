class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int total_sum = 0;
        int n = arr.size();

        for(int k = 1; k <= n; k += 2) {
            for(int i = 0; i + k <= n; i++) {
                int sum = 0;

                for(int j = i; j < i + k; j++) {
                    sum += arr[j];
                }

                total_sum += sum;
            }
        }

        return total_sum;
    }
};