class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_map<string, int> mp;
        string curS = "";
        int count = 0;
        for (char c : s){
            curS += c;
            mp[curS]++; 
        }
        for (string word : words){
            if(mp[word] > 0)
                count++;
        }
        return count;
    }
};