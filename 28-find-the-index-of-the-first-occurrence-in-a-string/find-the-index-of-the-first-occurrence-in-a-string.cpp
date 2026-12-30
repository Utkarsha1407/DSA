class Solution {
public:
    int strStr(string s1, string s2) {
        int m = s1.size(), n = s2.size();

          if (n == 0) return 0;  // edge case


        for(int i=0; i<=m; i++) {
            for(int j=0; j<n; j++) {
                if(s1[i+j]!=s2[j]) 
                    break;

                if(j==n-1)           // j last la gela mhanje all characters match zale
                     return i;
                
                }
            
            }

        
        return -1;
    }
};