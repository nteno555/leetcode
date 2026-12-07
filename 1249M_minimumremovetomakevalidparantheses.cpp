class Solution {
public:
    string minRemoveToMakeValid(string s) {
        vector<bool> remove(s.size(), false);
        int open = 0;
        string ans = "";

        for (int i=s.size()-1; i>=0; i--) {
            char c = s[i];

            if (c=='(' && open==0) remove[i] = true;
            else if (c=='(' && open>0) open--;
            else if (c==')') open++;
        }

        open = 0;
        
        for (int i=0; i<s.size(); i++) {
            char c = s[i];

            if ((c==')' && open==0) || (remove[i])) continue;

            if (c=='(') open++;
            else if (c==')') open--;
            ans += c;
        }

        return ans;
    }
};