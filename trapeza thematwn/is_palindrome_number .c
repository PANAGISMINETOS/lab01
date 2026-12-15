int  is_palindrome_number (int n){
    int original =n;
    int reverse = (n%10);
    n = (n/10);
    while (n> 0) {
        reverse = reverse *10 + (n%10);
        n =(n/10);
    } 
    return (original == reverse);
}