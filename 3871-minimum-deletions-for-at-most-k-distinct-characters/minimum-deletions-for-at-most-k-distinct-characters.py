class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        se=set(s)
        l=[]
        ans=0
        for i in se:
            l.append(s.count(i))
        if len(se)==k:
            return 0
        else:
            n=len(se)-k
        while(n>0):
            ans+=min(l)
            l.remove(min(l))
            n-=1
        return ans
