class Solution {
public:
    int minOperations(string s) {
        int minChanges0=0, minChanges1=0;

        for (int i=0; i<s.size(); i++) {
            if (i%2==0 && s[i]=='0') minChanges1++;
            else if (i%2==1 && s[i] == '1') minChanges1++;
            else if (i%2==1 && s[i] == '0') minChanges0++;
            else if (i%2==0 && s[i] == '1') minChanges0++;
        }
        
        return min(minChanges0, minChanges1);
    }
};