class Solution:
    def expand(self, s: str) -> list[str]:
        chars, ans = [], []
        i=0
        while (i<len(s)):
            if (s[i] == "{"):
                j=i+1
                chars.append([])
                while (s[j] != "}"):
                    if (s[j] != ","): chars[-1].append(s[j])
                    j += 1
                i = j+1
            else:
                chars.append([s[i]])
                i += 1

        q = deque()
        for c in chars[0]:
            q.append(c)

        i = 1
        while (i<len(chars)):
            while (len(q[0]) == i):
                cur = q[0]
                q.popleft()
                for c in chars[i]:
                    q.append(cur + c)
            i +=  1

        while (len(q) > 0):
            ans.append(q[0])
            q.popleft()

        return sorted(ans)

