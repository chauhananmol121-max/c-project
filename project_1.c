#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int you,comp;
    printf("ROCK PAPER SCISSOR GAME\n");
    printf("0 for rock\n 1 for paper \n 2 for scissors\n");

    printf("enter your choice:");
    scanf("%d",&you);

    if(you<0 || you>2){
        printf("Envalid choice");
        return 0;
    }

    srand(time(0)); // generate random numbers
    comp = rand() % 3;

    printf("computer's choice:%d\n",comp);


    if(you==0 && comp==2||
       you==1 && comp==0||
       you==2 && comp==1){
        printf(" Congratulations You win!!");
       }
    else if(you==comp){
        printf("its a draw");
    }
    else{
        printf("you lost");
    }
    

    return 0;
}