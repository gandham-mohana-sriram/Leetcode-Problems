class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        su=""
        for i in words:
            if i in s:
                su+=i
            else:
                return False
            if su==s:
                return True
        return False
                