

long long appealSum(char* s) {
    long long sum = 0;

    int seenAt[26];
    int left = 0 , right = strlen(s) - 1;

    for(int i = 0 ; i < 26 ; i++) 
        seenAt[i] = -1;

    for(int i = 0 ; i <= right ; i++){
        left = seenAt[s[i] - 'a'] == -1 ? 0 : seenAt[s[i] - 'a'] + 1;
        seenAt[s[i] - 'a'] = i;

        sum += (long long)(i - left + 1) * (right - i + 1);
    }

    return sum;
}