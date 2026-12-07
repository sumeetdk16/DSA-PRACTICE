class Solution {
public:
    int minimumBuckets(string hamsters) {

        int buckets = 0, i = 0, n = hamsters.size();
        while (i < n) {

            if (hamsters[i] == 'H') {
                if ((i + 1) < n && hamsters[i + 1] == '.') // empty place
                {
                    buckets++;
                    i = i + 3;
                } else if ((i - 1) >= 0 && hamsters[i - 1] == '.') {
                    buckets++;
                    i = i + 1;
                } else
                    return -1; // not possible to feed all hamsters ;(
            } else             // movveeeee frwd
                i++;
        }
        return buckets;
    }
};