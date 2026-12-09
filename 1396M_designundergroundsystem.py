class UndergroundSystem:
    def __init__(self):
        self.customers = dict()
        self.stations = dict()

    def checkIn(self, id: int, stationName: str, t: int) -> None:
        self.customers[id] = {
            "origin": stationName,
            "time": t
        }

    def checkOut(self, id: int, stationName: str, t: int) -> None:
        trip_name = self.customers[id]["origin"] + "-" + stationName
        travel_time = t - self.customers[id]["time"]

        if (trip_name not in self.stations):
            self.stations[trip_name] = {
                "total": travel_time,
                "trips": 1
            }
        else:
            self.stations[trip_name]["total"] += travel_time
            self.stations[trip_name]["trips"] += 1

    def getAverageTime(self, startStation: str, endStation: str) -> float:
        trip_name = startStation + "-" + endStation

        return (self.stations[trip_name]["total"] / self.stations[trip_name]["trips"])



# Your UndergroundSystem object will be instantiated and called as such:
# obj = UndergroundSystem()
# obj.checkIn(id,stationName,t)
# obj.checkOut(id,stationName,t)
# param_3 = obj.getAverageTime(startStation,endStation)