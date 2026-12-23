class Solution {
public:
typedef long long ll;
    long long appealSum(string s) {

        ll sum = 0;
        int n = s.size();

        vector<int> lastindx(26, -1);
        for (int i = 0; i < n; i++) {

            int ch = s[i] - 'a';
            int start = i - lastindx[ch];
            int end = n - i;

            sum += 1ll *start*end;
            lastindx[ch] = i;
        }

        return sum;
    }
};