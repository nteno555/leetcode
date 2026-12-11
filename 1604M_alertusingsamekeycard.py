class Solution:
    def alertNames(self, keyName: list[str], keyTime: list[str]) -> list[str]:
        usages = dict()
        ans = []

        for i in range(0, len(keyName)):
            name = keyName[i]
            time = keyTime[i].split(":")
            minutes = int(time[0]) * 60 + int(time[1])

            if (name not in usages): usages[name] = []
            usages[name].append(minutes)

        for key, val in usages.items():
            times = sorted(val)

            for i in range(2, len(times)):
                if (times[i] - times[i-1] <= 60) and (times[i]-times[i-2] <= 60):
                    ans.append(key)
                    break

        return sorted(ans)