class Solution(object):
    def calculate(self, s):
        stack = []
        cur = res = 0
        sign = 1

        for char in s:
            if (char.isdigit()):
                cur = cur*10 + int(char)

            elif (char in "+-"):
                res += cur * sign
                if char == '+': sign = 1
                else: sign = -1
                cur = 0

            elif char == '(':
                stack.append(res)
                stack.append(sign)
                res = 0
                cur = 0
                sign = 1

            elif char == ')':
                res += cur*sign
                cur = 0
                res *= stack[-1]
                stack.pop()
                res += stack[-1]
                stack.pop()

        res += cur*sign

        return res