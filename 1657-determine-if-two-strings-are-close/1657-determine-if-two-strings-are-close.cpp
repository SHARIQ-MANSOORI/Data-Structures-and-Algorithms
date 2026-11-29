class Solution {
public:
    bool closeStrings(string s, string t) {

        int n = s.length();
        int m = t.length();
        if(m != n) return false;

        vector<int> m1(26,0);
        vector<int> m2(26,0);


        for(auto ch : s){
            m1[ch-'a']++;
        }

        for(auto ch : t){
            m2[ch-'a']++;
        }


        int i = 0;
        while(i < n){
            if(m1[t[i]-'a'] == 0 || m2[s[i]-'a'] == 0){
                return false;
            }
            i++;
        }


        sort(m1.begin() , m1.end());
        sort(m2.begin() , m2.end());


        for(int i = 0 ; i < 26 ; i++){

            if(m1[i] != m2[i]){
                return false;
            }
         

        }

        return true;
        
    }
};