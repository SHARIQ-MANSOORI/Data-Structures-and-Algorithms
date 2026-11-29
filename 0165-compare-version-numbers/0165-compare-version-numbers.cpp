class Solution {
public:
    void getTokens(string& s, vector<string>& temp) {
        stringstream ss(s);
        string token = "";
        while (getline(ss, token, '.')) {
            temp.push_back(token);
        }
    }
    int compareVersion(string s1, string s2) {

        

        vector<string> token1;
        vector<string> token2;

        getTokens(s1, token1);
        getTokens(s2, token2);

        int n = token1.size();
        int m = token2.size();

        int maxSize = max(n, m);

        int i = 0;

        while (i < maxSize) {

            int a;
            int b;

            i < n ? a = stoi(token1[i]) : a = 0;
            i < m ? b = stoi(token2[i]) : b = 0;

            if (a > b)
                return 1;
            if (a < b)
                return -1;

            i++;
        }

        return 0;
    }
};