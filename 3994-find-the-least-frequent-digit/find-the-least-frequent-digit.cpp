class Solution {
public:
    int getLeastFrequentDigit(int n) {

        vector<int> v(10, 0);
        //hash digit cnts
        while (n > 0) {
            int digit = n % 10;
            v[digit]++;
            n = n / 10;
        }


        int min_cnt = INT_MAX;

        //find min cnt f=digit
        for (int i = 0; i < v.size(); i++) {
            if (v[i] < min_cnt && v[i] != 0)
                min_cnt = v[i];
        }


        for (int i = 0; i < v.size(); i++) {
            if (min_cnt == v[i])
                return i;
        }
        return -1;
    }
};