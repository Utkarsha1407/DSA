class Solution {
public:
    int lengthOfLastWord(string s) {
        int end= s.size()-1;
        int count = 0;

        while(end>=0 && s[end] == ' ') {
            end--;
        }
        while(end>=0 && isalpha(s[end])) {
            end--;
            count+=1;
        }
        return count;
    }
};