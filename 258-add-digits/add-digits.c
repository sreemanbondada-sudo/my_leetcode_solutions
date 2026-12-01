int addDigits(int num) {
    int dig1,dig2;
    if(num<10){
        return num;
    }
    else{
        dig1= num%10;
        dig2= (num-dig1)/10;
        return addDigits(dig1+dig2);
    }
}