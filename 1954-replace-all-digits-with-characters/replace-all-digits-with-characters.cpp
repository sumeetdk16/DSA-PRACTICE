class Solution {
public:
    char shift(char& ch, char x) {

        int incr = x - '0'; // convert char to int
        char ans = ch + incr;
        return ans;
    }
    string replaceDigits(string s) {

        for (int i = 1; i < s.size(); i++) {

            if (s[i] >= 97 && s[i] <= 122) {
                continue;
            } else {
                char c = s[i - 1];
                s[i] = shift(c, s[i]);
            }
        }
        return s;
    }
};