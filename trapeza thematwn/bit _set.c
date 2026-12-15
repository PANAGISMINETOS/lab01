int bit_set(int n){
    int count =0;
    unsigned int num = (unsigned int)n;
    while (num > 0){
        count = count + (num & 1);
        num >>=1;
    }
    return count;
}