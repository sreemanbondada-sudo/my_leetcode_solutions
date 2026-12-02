bool isHappy(int n) {
    int num1,num2;
    num1= n%10;
    num2= n-num1;
    if(n==1){
        return true;
    }
    else if(n==4){
        return false;
    }
    else {
        num2 = 0;
        while (n > 0) {
            num1 = n % 10;
            num2 = num2 + num1 * num1;
            n = n / 10;
        }
        return isHappy(num2);
    }
}