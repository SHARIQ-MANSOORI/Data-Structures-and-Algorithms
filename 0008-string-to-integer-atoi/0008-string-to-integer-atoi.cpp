class Solution {
public:
    int myAtoi(string s) {

        int n = s.length();

        int i = 0;
        int sign = 1;

        while(i < n && s[i] == ' '){
            i++;
        }


        while(i < n &&( s[i] == '-' || s[i] == '+')){

             if(s[i] == '-'){
                sign = -1;
                i++;
                break;
            }
            else if (s[i] == '+'){
                sign = 1;
                i++;
                break;
            }
            i++;
        }

        


        
        if(!isdigit(s[i])) return 0;



        // while(i < n && (s[i] == ' ' || s[i] == '-' || s[i] == '+')){
        //     if(s[i] == '-'){
        //         sign = -1;
        //     }
        //     else if (s[i] == '+'){
        //         sign = 1;
        //     }
        //     i++;
        // } 


        long long ans = 0;
        while(i < n && isdigit(s[i])){

           
            // if(ans*sign >= INT_MAX) return INT_MAX;
            // if(ans*sign <= INT_MIN) return INT_MIN;

            ans = ans*10 + ( s[i]-'0');

            if(ans*sign >= INT_MAX) return INT_MAX;
            if(ans*sign <= INT_MIN) return INT_MIN;
           
            i++;
        }

        return ans*sign;
        
    }
};