class Solution {
public:
    string intToRoman(int num) {

        vector<int> keys = {1,  4,   5,   9,   10,  40, 50,
                            90, 100, 400, 500, 900, 1000};

        vector<string> values = {"I",  "IV", "V","IX", "X", "XL", "L",
                                 "XC", "C",  "CD","D", "CM", "M"};

        string temp = "";

        while (num > 0) {
            
            int val = 0;
            string ch = "";

            for (int i = keys.size()-1; i >= 0; i--) {
                if (keys[i] <= num) {
                    val = keys[i];
                    ch = values[i];
                    break;
                }
            }

            int count = num/val;
            int rem = num%val;
            while (count > 0) {
                temp += ch;
                count--;
            }

            num = rem;
        }

        return temp;
    }
};