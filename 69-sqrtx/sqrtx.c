int mySqrt(int x) {
    long i;
    if(x<0){
        return 0;
    }
    else{
        i=0;
        while(i*i<=x){
            i++;
        }
    }
    return i-1;
}