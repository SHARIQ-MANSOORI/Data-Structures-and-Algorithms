class Solution {
public:
    int countPalindromicSubsequence(string s) {

        int n = s.length();
        set<char> all;


        for(auto ch:s){
            all.insert(ch);
        }

        int sum = 0;

        for(auto ch:all){
            int first = s.find(ch);
            int last = s.rfind(ch);

            set<int> unique_elements;

            for(int i = first+1 ; i <= last-1 ; i++){
                unique_elements.insert(s[i]);
            }


            sum += unique_elements.size();
        }



       return sum;
        
    }
};