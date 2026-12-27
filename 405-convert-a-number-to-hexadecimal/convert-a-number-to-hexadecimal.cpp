class Solution {
public:
    string toHex(int num) {
        if(num == 0) return "0";

        unsigned int n = static_cast<unsigned int>(num);

        const string hexChars = "0123456789abcdef";
        string ans = "";

        while(n > 0){
            int rem = n % 16;
            ans += hexChars[rem];
            n = n/16;
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};