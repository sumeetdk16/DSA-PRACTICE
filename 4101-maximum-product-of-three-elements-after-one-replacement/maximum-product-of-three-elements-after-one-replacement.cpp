class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int n = nums.size();
        long long maxi1 = INT_MIN, maxi2 = INT_MIN;

        for (auto x : nums) {

            x = abs(x);

            if (maxi1 <= x) {
                maxi2 = maxi1;
                maxi1 = x;
            } else if (maxi2 <= x) {
                maxi2 = x;
            }
        }
        return maxi1 * maxi2 * 1e5;
    }
};