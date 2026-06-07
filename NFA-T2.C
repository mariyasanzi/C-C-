#include<stdio.h>
#include<string.h>
int main(){

    char input[100];

    printf("Enter the string:");
    scanf("%s",&input);

    int length=strlen(input);

    if(length<2){
        printf("Rejected:the string less then 2");
    }

    if(input[length-2]=='0'&& input[length-1]=='1'){
        printf("Accepted:string are accpted");
    }else{
        printf("Rejected:strings are rejected");
    }
    return 0;
}