class Solution {
public:
    bool isBalanced(string nums) {

        int evensum = 0, oddsum = 0, n = nums.size();

        int i = 0;
        int j = 1;

        while (i < n) {

            if (i < n)
                evensum += nums[i] - '0';
            if (j < n)
                oddsum += nums[j] - '0';
                
            j += 2;
            i += 2;
        }

        return evensum == oddsum;
    }
};