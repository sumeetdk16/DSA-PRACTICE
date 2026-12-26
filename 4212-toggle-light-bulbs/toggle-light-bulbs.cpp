class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        int n = bulbs.size();
        vector<bool> tmp(101, false);

        for (auto& it : bulbs) {
            tmp[it] = !tmp[it];
        }

        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (tmp[i])
                ans.push_back(i);
        }
        return ans;
    }
};