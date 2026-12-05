class Solution:
    def thousandSeparator(self, n: int) -> str:
        tsFormat = ""
        
        while n >= 1000 :
            tsFormat =  "." + f"{n % 1000}".zfill(3) + tsFormat
            n //= 1000
        
        return str(n) + tsFormat
        