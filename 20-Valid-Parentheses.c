bool isValid(char* s) {
    int stack[100000];
    int top=-1,i,val;
    for(i=0;s[i]!='\0';i++){
   if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
    top++;
    stack[top]=s[i];
   }
   if(s[i]==')' || s[i]=='}' || s[i]==']'){
    if(top==-1){
        return false;
    }
    else{
        val=stack[top];
        top--;
    }
    if(s[i]==')')
{
    if(val!='(')
        return false;
}

if(s[i]==']')
{
    if(val!='[')
        return false;
}

if(s[i]=='}')
{
    if(val!='{')
        return false;
}
   }
    }
    if(top == -1)
    return true;
else
    return false;
}