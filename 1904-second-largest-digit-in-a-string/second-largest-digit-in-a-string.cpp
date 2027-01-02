class Solution {
public:
    int secondHighest(string s) {
        s.erase(remove_if(s.begin(), s.end(), [](char c) {
           return c < '0' || c > '9';
        }), s.end());

        char mx = *max_element(s.begin(), s.end());

        s.erase(remove(s.begin(), s.end(), mx), s.end());
        if (s.empty()) return -1;

        char secondMx = *max_element(s.begin(), s.end());

        return secondMx - '0';
    }
};