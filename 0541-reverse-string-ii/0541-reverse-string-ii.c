void swap(char *x , char *y){
    char temp = *x;
    *x = *y;
    *y = temp;
}

void reverse(char *s , int length , int offset){
    int mid = length / 2;
    for(int i = 0 ; i <  mid ; i++){
        swap(&s[offset + i] , &s[(offset + length) - i - 1]);
    }
}

char* reverseStr(char* s, int k) {
    int length = strlen(s);
    
    for(int i = 0 ; i < length ; i = (i + (2 * k))){
        (i + k >= length) ? reverse(s , length - i , i) : reverse(s , k , i);;
    }

    return s;
}