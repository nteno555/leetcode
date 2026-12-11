class Solution:
    def nextPermutation(self, nums: list[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        swap_idx = -1
        for i in range(len(nums)-1, 0, -1):
            if (nums[i] > nums[i-1]):
                swap_idx = i-1
                break
        if (swap_idx == -1):
            return self.reverseArray(nums, 0)

        swap_digit, min_idx, min_digit = nums[swap_idx], 0, 1e8
        for i in range(swap_idx+1, len(nums)):
            if (nums[i] > swap_digit and nums[i] <= min_digit):
                min_digit = nums[i]
                min_idx = i

        nums[min_idx], nums[swap_idx] = nums[swap_idx], nums[min_idx]
        return self.reverseArray(nums, swap_idx+1)

    def reverseArray(self, nums, begin):
        i, j = begin, len(nums)-1
        while (i<j):
            nums[i], nums[j] = nums[j], nums[i]
            i += 1
            j -= 1

        return nums