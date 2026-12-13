class Solution {
public:
    char shift(char& ch, char x) {

        int temp = ch - 'a'; // convert to ascii value
        int incr = x - '0';  // convert to int

        char ans = ch + incr;
        return ans;
    }
    string replaceDigits(string s) {

        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            // if (s[i] == '1' || s[i]=='2' || s[i]=='3' ||s[i]=='4' ||s[i]=='5'
            // ||s[i]=='6' ||s[i]=='7' ||s[i]=='8' || s[i]=='9' ||s[i]=='0')

            if (s[i] >= 97 && s[i] <= 122)
                ans += s[i];
            else {
                char c = ans.back();
                ans += shift(c, s[i]);
            }
        }
        return ans;
    }
};