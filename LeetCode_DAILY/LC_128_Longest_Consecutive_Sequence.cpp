class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;
        for(int x : nums){
            st.insert(x);
        }

        int mx = 0;
        for(int x : st){

            if(st.find(x-1)==st.end()){

                int curr = x;
                int len = 1;

                while(st.find(curr+1) != st.end()){
                    curr++;
                    len++;
                }

                mx = max(mx, len);
            }
        }
        return mx;
    }
};