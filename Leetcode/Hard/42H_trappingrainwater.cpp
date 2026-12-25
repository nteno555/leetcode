class Solution {
public:
    int trap(vector<int>& height) {
        int rain=0, i=0, j=height.size()-1, leftBarrier=0, rightBarrier = 0;

        while (i<j) {
            if (height[i] < height[j]) {
                leftBarrier = max(leftBarrier, height[i]);
                rain += leftBarrier - height[i];
                i++;
            } else {
                rightBarrier = max(rightBarrier, height[j]);
                rain += rightBarrier - height[j];
                j--;
            }
        }

        return rain;

    }
};