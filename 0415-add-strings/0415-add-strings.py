class Solution:
    def addStrings(self, num1: str, num2: str) -> str:
        i, j = len(num1) - 1, len(num2) - 1
        carry = 0
        result = ''

        while i >= 0 or j >= 0 or carry:

            a = ord(num1[i]) - ord('0') if i >= 0 else 0
            b = ord(num2[j]) - ord('0') if j >= 0 else 0

            add = a + b + carry

            result = str(add % 10) + result
            carry = add // 10

            i -= 1
            j -= 1

        return result