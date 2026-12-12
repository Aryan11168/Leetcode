class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        num1=-1
        num2=-1
        for i in nums:
            a=abs(i)
            if a>num1:
                num2=num1
                num1=a
            elif a>num2:
                num2=a
        return 100000*num1*num2
        