class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        d={}
        for i in range(len(arr)):
            if arr[i] not in d:
                d[arr[i]]=1
            else:
                d[arr[i]]+=1
        c=0
        for ke,v in d.items():
            if d[ke]==1:
                c+=1
            if c==k:
                return ke
        return ""