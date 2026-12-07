class TimeMap:

    def __init__(self):
        self.time_map = dict()

    def set(self, key: str, value: str, timestamp: int) -> None:
        if (key not in self.time_map.keys()):
            self.time_map[key] = []

        self.time_map[key].append((timestamp, value))

    def get(self, key: str, timestamp: int) -> str:
        if (key in self.time_map.keys()):
            times = self.time_map[key]

            if (timestamp < times[0][0]):
                return ""

            left = 0
            right = len(times)-1
            result = ""

            while (left <= right):
                middle = (left+right)//2
                if (times[middle][0] <= timestamp):
                    result = times[middle][1]
                    left = middle+1
                else:
                    right = middle-1

            return result
        return ""


# Your TimeMap object will be instantiated and called as such:
# obj = TimeMap()
# obj.set(key,value,timestamp)
# param_2 = obj.get(key,timestamp)