class Solution:
    def destCity(self, paths: list[list[str]]) -> str:
        outDegMap = {}

        for path in paths :
            outDegMap[path[0]]  = True
        

        for path in paths :
            if not outDegMap.get(path[1] , False) : 
                return path[1]

        return ""