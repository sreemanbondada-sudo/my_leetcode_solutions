bool isPowerOfTwo(int n) {
    long i;
    if(n==1){
        return true;
    }
    else if(n<=0 || n%2!=0){
        return false;
    }
    else{
        for(i=2; i<=n; i=i*2){
            if(i==n){
                return true;
            }
        }
        return false;
    }
}