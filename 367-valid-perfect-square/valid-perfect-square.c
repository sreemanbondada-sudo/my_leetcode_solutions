bool isPerfectSquare(int num) {
    int n=1;
    if(num<0){
        return false;
    }
    else if(num==0){    
        return true;
    }
    else {
        while (n <= num / n) {
            if (num / n == n && num % n == 0) {
                return true;
            }
            n++;
        }
    }
    return false;
}
