class Solution:
    def isStrictlyPalindromic(self, n: int) -> bool:

        def isPalindromeInBase(num: int , base: int) -> bool:
            result , quotient  = "" , num
            while quotient:
                result += f"{quotient % base}"
                quotient //= base
            
            return result == result[::-1]
        
        for i in range(2 , n - 1):
            if not isPalindromeInBase(n , i) :
                return False
        
        return True