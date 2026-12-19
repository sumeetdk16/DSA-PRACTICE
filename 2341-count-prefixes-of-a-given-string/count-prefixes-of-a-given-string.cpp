class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;

        for (int i = 0; i < words.size(); i++) {
            int len = words[i].length();

            if (s.length() >= len && s.substr(0, len) == words[i]) {
                count++;
            }
        }

        return count;
    }
};