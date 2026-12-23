int *buildfrequency(char *string){
    int *frequency = calloc(26 , sizeof(int));

    for(int i = 0 ; string[i] != '\0' ; i++){
        frequency[string[i] - 'a'] += 1;
    }

    return frequency;
}

bool canConstruct(char* ransomNote, char* magazine) {
    int *frequency = buildfrequency(magazine);

    for(int i = 0 ; ransomNote[i] != '\0' ; i++){
        if(frequency[ransomNote[i] - 'a'] == 0) return false;
        frequency[ransomNote[i] - 'a']  -= 1;
    }

    return true;
}