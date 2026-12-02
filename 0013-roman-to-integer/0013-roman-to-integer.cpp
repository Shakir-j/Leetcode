class Solution {
private:
    int getVal(char c) {
        switch(c) {
            case 'I' : return 1;
            case 'V' : return 5;
            case 'X' : return 10;
            case 'L' : return 50;
            case 'C' : return 100;
            case 'D' : return 500;
            case 'M' : return 1000;
            default : return 0;
        }
    }

public:
    int romanToInt(string s) {
        int prev_val = 0;
        int total = 0;
        for(int i = s.size() - 1; i >= 0; i--) {
            int curr = getVal(s[i]);

            if(curr < prev_val) {
                total -= curr;
            } else {
                total += curr;
            }

            prev_val = curr;
        }

        return total;
    }
};