class Solution {
public:
    bool isOneEditDistance(string s, string t) {
        if (s==t) return false;

        string shorter, longer;
        bool used = false;

        if (s.size() < t.size()) {
            shorter = s;
            longer = t;
        } else {
            shorter = t;
            longer = s;
        }

        if (shorter.size()==0) return longer.size()==1;
        if (longer.size() - shorter.size() > 1) return false;

        int i=0, j=0;
        while (i<shorter.size() && j<longer.size()) {
            if (shorter[i] == longer[j]) {
                i++;
                j++;
                continue;
            }
            cout << shorter[i] << " " << longer[j] << endl;
            if (used) return false;
            
            if (shorter.size() < longer.size()) {
                j++;
                if (shorter[i] != longer[j]) return false;
            }
            
            used = true;
            i++;
            j++;
        }

        return true;
    } 
};