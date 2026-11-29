class Solution {
public:
    int compress(vector<char>& chars) {

        int n = chars.size();

        string temp = "";

        int i = 0;
        while (i < n) {

            char ch = chars[i];
            int count = 0;
            int j =i;

            while (j < n) {

                if (ch == chars[j]) {
                    count++;
                } else {
                    break;
                }
                j++;
            }

            temp.push_back(ch);
            if (count != 1) {

                temp += (to_string(count));
            }

            i = j;
        }

        int m = temp.length();

        for (int i = 0; i < m; i++) {
            chars[i] = temp[i];
        }
        return m;
    }
};