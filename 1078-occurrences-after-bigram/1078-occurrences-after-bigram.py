class Solution:
    def findOcurrences(self, text: str, first: str, second: str) -> list[str]:
        words = text.split(" ")

        thirdWords = []

        for i in range(2 , len(words)):
            if words[i - 2] == first and words[i - 1] == second:
                thirdWords.append(words[i])
        
        return thirdWords
