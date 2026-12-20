class Solution {
public:
    void calSum(stack<int>& st , vector<int>& temp){

        int i = 0;
        while(i < temp.size()-1){
            st.push(temp[i] + temp[i+1]);
            i++;
        }
    }
    vector<vector<int>> generate(int n) {

        vector<vector<int>> ans = {{1}};

        if( n == 1) return ans;
        stack<int> st;

        for(int j = 2 ; j <= n ; j++){
            vector<int> temp;

            temp.push_back(1);
            for(int i = 1 ; i <= j-2 ; i++){

                temp.push_back(st.top());
                st.pop();
            }

            temp.push_back(1);
            ans.push_back(temp);
            if(j == n) return ans;
            calSum(st , temp);
            

        }

        return ans;
        
    }
};