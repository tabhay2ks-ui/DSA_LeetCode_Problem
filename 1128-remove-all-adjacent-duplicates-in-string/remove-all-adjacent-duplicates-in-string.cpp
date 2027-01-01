class Solution {
public:
    string removeDuplicates(string s) {
        int i = 0;
        for(int j = 0; j < s.length(); j++){
            if(i > 0 && s[i-1] == s[j]){
                i--;
            }
            else{
                s[i] =s[j];
                i++;
            }

        }
        s.resize(i);
        return s;
    }
};