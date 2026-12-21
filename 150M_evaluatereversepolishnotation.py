class Solution:
    def evalRPN(self, tokens: list[str]) -> int:
        if (len(tokens) == 0): return 0
        stack = []

        for cur in tokens:

            if (cur in "+-*/" and len(stack) > 1):
                n1 = stack.pop()
                n2 = stack.pop()

                if (cur == "+"): stack.append(n1+n2)
                elif (cur == "-"): stack.append(n2-n1)
                elif (cur == "*"): stack.append(n2*n1)
                else:
                    if (n2*n1 < 0): stack.append(-(abs(n2)//abs(n1)))
                    else: stack.append(n2//n1)

                # print(n1)
                # print(n2)
                # print(stack[-1])
                # print()
            else: stack.append(int(cur))

        return stack[0]
