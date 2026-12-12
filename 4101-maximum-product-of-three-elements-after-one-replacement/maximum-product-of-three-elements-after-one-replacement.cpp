class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<long long> pq;

        for(int num : nums) {
            pq.push(abs((long long)num));
        }

        long long x = pq.top();
        pq.pop();

        long long y = pq.top();
        pq.pop();

        return x * y * 100000LL;
    }
};