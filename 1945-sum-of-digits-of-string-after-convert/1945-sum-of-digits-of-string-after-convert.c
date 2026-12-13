int getLucky(char* s, int k) {
    int sum = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int order = s[i] - 'a' + 1;

        while (order) {
            sum += order % 10;
            order /= 10;
        }
    }

    while (k > 1) {
        int temp = sum;
        sum = 0;

        while (temp) {
            sum += temp % 10;
            temp /= 10;
        }

        k--;
    }

    return sum;
}