// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int64_t left = 1;
        int64_t right = n;
        int64_t bad = n;

        while (left <= right)
        {
            int64_t middle = (left + right) / 2;
            if (isBadVersion(middle))
            {
                bad = std::min(bad, middle);
                right = middle - 1;
            }
            else
            {
                left = middle + 1;
            }
        }

        return bad;
    }
};