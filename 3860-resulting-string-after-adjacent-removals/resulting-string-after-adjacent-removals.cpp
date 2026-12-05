class Solution {
public:
    string resultingString(string s) {

        string st;

        for (char& ch : s) {
            if (!st.empty()) {
                int diff = abs(st.back() - ch);

                if (diff == 1 || diff == 25) {
                    st.pop_back(); // adj chars then pop
                    continue;
                }
            }
            st.push_back(ch); // string st is empty or the chars are not adj
        }
        return st;
    }
};