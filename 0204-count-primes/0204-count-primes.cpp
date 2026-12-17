class Solution {
public:
 
    int countPrimes(int n) {

        if(n <= 1) return 0;
        
        vector<int> mp(n , 1);

        for(int i = 2 ; i < n ; i++){

            int j = i*2;

            while(j < n){
                mp[j] = 0;
                j = j+i;
            }
        }
        int count = 0;
        for(int i = 2 ; i < n ; i++){
            if(mp[i] == 1){
                count++;
            }
        }

        return count;


        
    }
};