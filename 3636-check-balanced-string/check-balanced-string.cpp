class Solution {
public:
    bool isBalanced(string nums) {

        int evensum = 0, oddsum = 0, n = nums.size();

        for(int i=0;i<n;i++)
        {
            int num=nums[i]-'0';
            if(i%2==0) evensum+=num;
            else oddsum+=num;
        }

        return evensum == oddsum;
    }
};