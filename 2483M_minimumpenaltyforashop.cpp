class Solution {
public:
    int bestClosingTime(string customers) {
        int minPenalty=0, minHour=0;
        for (char c: customers) {
            if (c=='Y') minPenalty++;
        }

        int penalty = minPenalty;
        for (int i=0; i<customers.size(); i++) {
            if (customers[i]=='Y') penalty--;
            else penalty++;

            if (penalty < minPenalty) {
                minPenalty = penalty;
                minHour = i+1;
            }
        }

        return minHour;
    }
};