class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        d={}
        for i in range(len(bulbs)):
            if bulbs[i] not in d:
                d[bulbs[i]]=1
            else:
                d[bulbs[i]]+=1
        l=[]
        for key,value in d.items():
            if value%2!=0:
                l.append(key)
        l.sort()
        return l