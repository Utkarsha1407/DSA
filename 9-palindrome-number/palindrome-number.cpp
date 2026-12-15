class Solution {
public:
    bool isPalindrome(int x) {
        string s = to_string(x);
        int start = 0, end = s.size()-1;
        for(int i=0; i<s.size(); i++) {
            if(s[start]!= s[end])
            return 0;

            else {
                start++;
                end--;
            }
        }
        return true;
    }
};