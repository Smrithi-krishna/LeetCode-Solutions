int balancedStringSplit(char* s) {
    int count=0,c=0,d=0,i;
    for(i=0;s[i]!='\0';i++){
        if(s[i]=='R'){
            c++;
        }
        else{
            d++;
        }
        if(c==d){
            count++;
        }
    }
    return count;
}