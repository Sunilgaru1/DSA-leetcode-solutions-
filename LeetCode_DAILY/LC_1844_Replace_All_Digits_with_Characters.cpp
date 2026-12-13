class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        char last = s[0];
        string ans = "";
        for(int i = 0; i<n; i++){
            if(i%2==0){
                ans += s[i];
                last = s[i];
            }
            else{
                last = last + s[i] - '0';
                ans += last;
            }
        }
        return ans;
    }
};