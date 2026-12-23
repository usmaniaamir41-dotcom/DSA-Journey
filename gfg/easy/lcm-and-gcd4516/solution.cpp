class Solution {
public:
    vector<int> lcmAndGcd(int a, int b) {
        int g = std::gcd(a, b);
        return {a / g * b, g};
    }
};