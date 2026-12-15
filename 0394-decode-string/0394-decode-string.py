class Solution:
    def decodeString(self, s: str) -> str:
        charStack, countStack = [], []

        for i, ch in enumerate(s):
            if '0' <= ch <= '9':
                if i > 0 and '0' <= s[i - 1] <= '9':
                    countStack.append(countStack.pop() + ch)
                else:
                    countStack.append(ch)

            elif 'a' <= ch <= 'z' or ch == '[':
                charStack.append(ch)
            else:
                repeatCount = int(countStack.pop())
                char = charStack.pop()

                decoded = ''
                
                while char and char != '[':
                    decoded = char + decoded
                    char = charStack.pop() if charStack else ''

                charStack.append(decoded * repeatCount)

        answer = charStack.pop()

        while charStack:
            answer = charStack.pop() + answer

        return answer