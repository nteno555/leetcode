class Solution {
public:
    string getHint(string secret, string guess) {
        vector<int> frequencies(10, 0);
        int bulls=0, cows=0;


        for (int i=0; i<guess.size(); i++) {
            if (guess[i] == secret[i]) bulls++;
            else frequencies[secret[i]-'0']++;
        }

        for (int i=0; i<guess.size(); i++) {
            if (guess[i] == secret[i]) continue;
            if (frequencies[guess[i]-'0'] > 0) {
                cows++;
                frequencies[guess[i]-'0']--;
            }
        }

        return to_string(bulls)+"A"+to_string(cows)+"B";
    }
};