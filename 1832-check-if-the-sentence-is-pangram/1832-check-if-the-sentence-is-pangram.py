class Solution:
    def checkIfPangram(self, sentence: str) -> bool:
        alphaOccurence = [False for _ in range(26)]

        for c in sentence :
            alphaOccurence[ord(c) - ord('a')] = True
        
        return all(alphaOccurence)