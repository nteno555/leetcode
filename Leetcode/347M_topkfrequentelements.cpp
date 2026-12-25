class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pq;
        int offset = 10000;
        vector<int> vals(20001, 0);
        vector<int> ans;

        for (int n: nums) {
            vals[n+offset]++;
        }

        for (int i=0; i<vals.size(); i++) {
            if (vals[i]!=0) {
                pq.push({vals[i], i-offset});
                // cout << pq.top().first << " " << i-offset << endl;
            }
        }

        // cout << pq.size();

        for (int i=0; i<k; i++) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};

// class Solution {
// public:
//     vector<int> topKFrequent(vector<int>& nums, int k) {
//         if (nums.size() < 2) return nums;
//
//         sort(nums.begin(), nums.end());
//         vector<pair<int, int>> frequencies;
//         vector<int> ans;
//
//         int i=0;
//         while (i<nums.size()-1) {
//             if (nums[i] != nums[i+1]) {
//                 frequencies.push_back({1, nums[i]});
//                 i++;
//             } else {
//                 int element = nums[i], counter=1;
//                 while (nums[i+1] == element) {
//                     counter++;
//                     i++;
//                     if (i==nums.size()-1 && nums[i-1]==nums[i]) {
//                         break;
//                     }
//                 }
//                 frequencies.push_back({counter, element});
//                 i++;
//             }
//         }
//
//         if (nums[nums.size()-1] != nums[nums.size()-2]) frequencies.push_back({1, nums[nums.size()-1]});
//
//         sort(frequencies.rbegin(), frequencies.rend());
//
//         // for (auto f: frequencies) {
//         //     cout << f.first << " " << f.second << endl;
//         // }
//
//         for (int j=0; j<k; j++) {
//             ans.push_back(frequencies[j].second);
//         }
//
//         return ans;
//     }
// };