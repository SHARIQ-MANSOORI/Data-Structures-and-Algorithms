class Solution {
public:
    string removeOuterParentheses(string s) {

        int count = 0;

        string res = "";


        for(int i = 0 ; i < s.length() ; i++){

            if(s[i] == '('){
                // open brack means count++
                if(count != 0) res += s[i];
                count++;
            }
            else{

                // close bracket count--

               
                count--;
                if(count != 0 ) res += s[i];
            }
        }

        return res;
        
    }
};