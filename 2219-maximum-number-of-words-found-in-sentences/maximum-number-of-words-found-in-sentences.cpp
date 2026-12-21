class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {

        int n = sentences.size();
        int maxi = 1;

        for (int i = 0; i < n; i++) {
            int cnt = 0;
            string str = sentences[i];

            for (char ch : str) {
                if (ch == ' ')
                    cnt++;
            }
            maxi = max(maxi, cnt + 1);
        }
        return maxi;
    }
};