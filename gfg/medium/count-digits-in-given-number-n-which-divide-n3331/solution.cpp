class Solution {
public:
    int divisibleByDigits(string& s) {
        int freq[10] = {}, count = 0;
        for (char ch : s) ++freq[ch - '0'];
        for (int d = 1; d <= 9; ++d) {
            if (!freq[d]) continue;
            int rem = 0;
            for (char ch : s)
                rem = (rem * 10 + ch - '0') % d;
            if (rem == 0) count += freq[d];
        }
        return count;
    }
};