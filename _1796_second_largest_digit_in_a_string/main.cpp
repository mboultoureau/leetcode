class Solution {
public:
    int secondHighest(string s) {
        std::array<bool, 10> digits;

        for (char c : s)
        {
            if (c >= '0' && c <= '9')
            {
                digits[c - '0'] = true;
            }
        }

        bool first = false;
        for (int i = 9; i >= 0; --i)
        {
            if (digits[i] == false) continue;
            if (first == true) return i;
            first = true;
        }

        return -1;
    }
};