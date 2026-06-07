#include<stdio.h>
int main(){

    int input;

    enum state{MOVE,STOP};

    enum state currentstate=MOVE;

    while (1)
    {
       printf("Ener sensor input:(0,1):");
       scanf("%d",& input);
       if(input!= 0 && input!=1){
        printf("Invalid input");
        continue;
       
    }
    switch (currentstate){

        case MOVE: 

        if(input==0){

            printf("Robot is moving ");
        }
        else if(input==1){
            currentstate=STOP;
            printf("Object detected robot is stop");
        }
        break;

        case STOP:

       printf("state:STOP Robot remains stoped");
       break;
      


    }
   if (currentstate==STOP)
       break;
    }

   
    return 0;
}