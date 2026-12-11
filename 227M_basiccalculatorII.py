class Solution:
    def calculate(self, s: str) -> int:
        total = 0
        prev_num = 0
        cur_num = 0
        prev_op = '+'
        operators = "/*+-"

        for i, char in enumerate(s):
            if (char.isdigit()):
                cur_num = cur_num * 10 + int(char)

            if char in operators or i==len(s)-1:
                if prev_op == '+':
                    total += prev_num
                    prev_num = cur_num
                elif prev_op == '-':
                    total += prev_num
                    prev_num = -cur_num
                elif prev_op == '*':
                    prev_num = prev_num * cur_num
                elif prev_op == '/':
                    prev_num = int(prev_num/cur_num)

                prev_op = char
                cur_num = 0

        return total+prev_num
