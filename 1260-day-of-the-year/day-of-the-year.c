int dayOfYear(char* date) {
    int year, month, day, i, sum=0;
    year=(date[0]-'0')*1000+(date[1]-'0')*100
         +(date[2]-'0')*10+(date[3]-'0');
    month=(date[5]-'0')*10+(date[6]-'0');
    day=(date[8]-'0')*10+(date[9]-'0');
    int days[12]={31,28,31,30,31,30,
                  31,31,30,31,30,31};
    if(year%400==0 || (year%4==0 && year%100!=0)){
        days[1]=29;
    }
    for(i=0; i<month-1; i++){
        sum=sum+days[i];
    }
    return sum+day;
}