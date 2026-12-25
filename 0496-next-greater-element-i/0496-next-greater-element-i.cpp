class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();
        int m = nums2.size();


        stack<int> st;
        vector<int> temp(n,-1);
        unordered_map<int,int> mp;

        // storing monotonicaly dec order of nums2
        for(int i = m-1 ; i >= 0 ; i--){

            while(!st.empty() && st.top() < nums2[i]){
                st.pop();
            }

            if(!st.empty()){
                mp[nums2[i]] = st.top();
            }else{
                mp[nums2[i]] = -1;
            }

            st.push(nums2[i]);
        }


        for(int i = 0 ; i < n ; i++){

           
            temp[i] = mp[nums1[i]];
            
            
        }

        return temp;
        
    }
};