class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string tmp;

        for (string str : words) {
            tmp += str;

            if (tmp == s)
                return 1;

            if(tmp.size()>s.size()) break;
        }
        return 0;
    }
};