class Solution {
public:
    int secondHighest(string s) {
        int mx = -1;
        int smx = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int temp = c - '0';
                if (temp > mx) {
                    smx = mx;
                    mx = temp;
                }
                if (temp < mx && temp > smx) {
                    smx = temp;
                }
            }
        }
        return smx;
    }
};