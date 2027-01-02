class Solution {
public:
    bool isnum(char c) {
        return c >= '0' && c <= '9';
    }

    int secondHighest(string s) {

        int lar = -1, sec = -1;

        for(int i = 0; i < s.length(); i++) {

            if(isnum(s[i])) {

                int num = s[i] - '0';

                if(num > lar) {
                    sec = lar;
                    lar = num;
                }
                else if(num < lar && num > sec) {
                    sec = num;
                }
            }
        }

        return sec;
    }
};