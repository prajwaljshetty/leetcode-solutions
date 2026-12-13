class Solution:
    def averageValue(self, nums: list[int]) -> int:
        sum , count = 0 , 0

        for num in nums :
            if num % 2 == 0 and num % 3 == 0 :
                sum += num 
                count += 1
            
        return sum // count if count > 0  else 0