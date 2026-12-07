//onnude padikanam
int minimumBuckets(char* hamsters) {
    int i,c=0;
    for(i=0;hamsters[i]!='\0';i++){
        if(hamsters[i]=='H'){
            if(i>0 && hamsters[i-1]=='B'){
                continue;
            }
            else if(hamsters[i+1]=='.'){
                hamsters[i+1]='B';
                c++;
            }
            else if(i>0 && hamsters[i-1]=='.'){
                hamsters[i-1]='B';
                c++;
            }
            else{
                return -1;
            }
        }
    }
    return c;
}