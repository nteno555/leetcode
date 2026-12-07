class Solution:
    def invalidTransactions(self, transactions: List[str]) -> List[str]:
        people = dict()
        ans = []

        for t in transactions:
            curT = t.strip().split(",")

            name = curT[0]
            time = int(curT[1])
            amount = int(curT[2])
            city = curT[3]

            newT = {
                "time": time,
                "city": city,
                "t": t,
                "valid": True
            }


            if (name not in people.keys()):
                people[name] = [newT]

                if (amount >= 1000):
                    newT["valid"] = False

                continue

            history = people[name]
            i = len(history)-1

            while (i>=0):
                if (history[i]["city"] != city and abs(time - history[i]["time"]) <= 60):
                    history[i]["valid"] = False
                    newT["valid"] = False

                i -= 1

            if (amount >= 1000):
                newT["valid"] = False

            history.append(newT)


        for person in people.keys():
            history = people[person]

            for h in history:
                if (not h["valid"]): ans.append(h["t"])

        return ans
