class Solution {
    public int secondHighest(String s) {
        int[] digitPresent = new int[10];

        for (int i = 0; i < s.length(); i++) {
            char currentChar = s.charAt(i);

            if (currentChar >= '0' && currentChar <= '9') {
                digitPresent[currentChar - '0'] = 1;
            }
        }

        boolean highestFound = false;

        for (int digit = 9; digit >= 0; digit--) {
            if (digitPresent[digit] == 1) {
                if (highestFound) {
                    return digit;
                }

                highestFound = true;
            }
        }

        return -1;
    }
}