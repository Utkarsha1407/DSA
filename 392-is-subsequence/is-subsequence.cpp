class Solution {
public:
    bool isSubsequence(string s, string t) {
    int count =0; 
    int i=0, j=0;

    if(s.size() == 0) 
    return true;

    while(i < s.size() && j < t.size() ) {

            if(s[i] == t[j]) {
            count+=1;
            i++; j++;
            }
            else {
            j++;
            } 
        
        if(count == s.size())
        return true;
    }
        return false;
    }
};