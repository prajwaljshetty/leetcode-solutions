bool hasAlternatingBits(int n) {
    int currentBit , previousBit;

    previousBit = n % 2;
    n /= 2;

    while(n > 0){
        currentBit = n % 2;

        if(previousBit == currentBit) return false;
        
        previousBit = currentBit;
        n /= 2;
    }

    return true;
}