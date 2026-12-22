class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Sort them in ascending order
        sort(begin(freq), end(freq));

        int sum = 0;

        for (int i = 0; i < freq.size() - k; i++)
            sum += freq[i];

        return sum;
    }
};
