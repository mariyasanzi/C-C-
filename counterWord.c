#include<stdio.h>

int main(){
    char str[200];
    int i,chars=0,words=0,inword=0;
    printf("Enter  the the string:");

    fgets(str,sizeof(str),stdin);
    for(i=0;str[i];i++){
        if(str[i]!=' '&& str[i]!='\n' && str[i]!='\t')
        {
            
        }
    }




    return 0;
}