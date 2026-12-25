class Solution {
public:
    int romanToInt(string s) {
        int n = s.length() - 1;
        int ans = 0;
        for (int i = n; i >= 0; i--) {
            if (s[i] == 'I') {
                if (i != n && s[i + 1] == 'V') {
                    ans -= 1;
                } else if (i != n && s[i + 1] == 'X') {
                    ans -= 1;
                } else {
                    ans += 1;
                }
            } else if (s[i] == 'V') {
                ans += 5;
            } else if (s[i] == 'X') {
                if (i != n && s[i + 1] == 'L') {
                    ans -= 10;
                } else if (i != n && s[i + 1] == 'C') {
                    ans -= 10;
                } else {
                    ans += 10;
                }
            } else if (s[i] == 'L') {
                ans += 50;
            } else if (s[i] == 'C') {
                if (i != n && s[i + 1] == 'D') {
                    ans -= 100;
                } else if (i != n && s[i + 1] == 'M') {
                    ans -= 100;
                } else {
                    ans += 100;
                }
            } else if (s[i] == 'D') {
                ans += 500;
            } else {
                ans += 1000;
            }
        }
        return ans;
    }
};