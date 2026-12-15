long long fib(int n){
    if (n< 0){
        return 0;
    }
    if (n <=1){
        return 1;
    }
    long long a=1, b=1,next;
    for (int i = 2;i<=n;i++){
        next = a+b;
        a =b;
        b=next;
    }
    return b;
}