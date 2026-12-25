class Solution {
    public int power(int a , int n){
        return (
            (n == 0) ? 1 :
            a * power(a , n - 1)
        );
    }

    public int titleToNumber(String columnTitle) {
        int number = 0;

        for(int i = 0 ; i < columnTitle.length() ; i++){
            int contribution = ((int) columnTitle.charAt(i)) - ((int) 'A') + 1 ;
            number += contribution * power(26 , columnTitle.length() - i - 1);
        }

        return number;
    }
}