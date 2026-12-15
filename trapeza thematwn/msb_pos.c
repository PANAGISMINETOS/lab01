int msb_pos(int n){
    int pos = -1;
    unsigned int num = (unsigned int)n;
    while (num>0){
        pos ++;
        num>>=1;
    }
    return pos;
}