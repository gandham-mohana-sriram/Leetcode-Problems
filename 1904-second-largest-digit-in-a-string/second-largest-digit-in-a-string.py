class Solution:
    def secondHighest(self, s: str) -> int:
        se=set()
        for i in range(len(s)):
            if ord(s[i])>=48 and ord(s[i])<=57:
                se.add(s[i])
        l=list(sorted(se))
        if len(l)>=2:
            return int(l[-2])
        else:
            return-1
            