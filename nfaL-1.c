#include<stdio.h>
#include<string.h>

int main(){
    char input[100];

    printf("Enter the string:");
    scanf("%s",& input);
    
    int length=strlen(input);

    if(length<2){

        printf("Rejected: string is less then 2");
        return 0;
    }
     if (input[length-2]=='1'){
        printf("Accepted");
     }
     else{
        printf("Rejected");
     }

    return 0;

}