class Solution {
public:
    char shift(char& ch, char x) {

        int incr = x - '0'; // convert char to int
        char ans = ch + incr;

        return ans;
    }
    string replaceDigits(string s) {

        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            if (s[i] >= 97 && s[i] <= 122)
                ans += s[i];
            else {
                char c = ans.back();
                // char c = ans[ans.size() - 1];
                ans += shift(c, s[i]);
            }
        }
        return ans;
    }
};