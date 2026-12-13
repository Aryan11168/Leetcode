class Solution:
    def replaceDigits(self, s: str) -> str:
        ans = []
        for i in range(len(s)):
            if s[i].isalpha():
                ans.append(s[i])
            else:
                shift = int(s[i])
                prev_char = s[i-1]
                ans.append(chr(ord(prev_char) + shift))
        return "".join(ans)