class Solution {

    public int integerPower(int base, int exponent) {
        return exponent == 0
            ? 1
            : base * integerPower(base, exponent - 1);
    }

    public int titleToNumber(String columnLabel) {
        int columnNumber = 0;

        for (int i = 0; i < columnLabel.length(); i++) {

            int digitValue = columnLabel.charAt(i) - 'A' + 1;

            columnNumber += digitValue *
                integerPower(26, columnLabel.length() - i - 1);
        }

        return columnNumber;
    }
}