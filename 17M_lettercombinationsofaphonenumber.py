class Solution:
    def letterCombinations(self, digits: str) -> list[str]:
        if (len(digits) == 0): return []
        nums = [[], [],
                ['a', 'b', 'c'],
                ['d', 'e', 'f'],
                ['g', 'h', 'i'],
                ['j', 'k', 'l'],
                ['m', 'n', 'o'],
                ['p', 'q', 'r', 's'],
                ['t', 'u', 'v'],
                ['w', 'x', 'y', 'z']
                ]
        ans = []

        digits = list(digits)
        q = deque()
        q.append("")

        i = 0
        while (i < len(digits) and len(q) > 0):
            while (len(q[0]) == i):
                cur = q[0]
                q.popleft()
                chars = nums[int(digits[i])]
                for c in chars:
                    q.append(cur + c)
            i += 1

        while (len(q) > 0):
            ans.append(q[0])
            q.popleft()

        return ans