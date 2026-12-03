#include <stdio.h>

int main(){
    int player, computer = (rand()% 2) + 0;
    
    /*
    0--> Snake
    1--> Water
    2--> Gun
    */
   printf("choose 0 for snake, 1 for water and 2 for gun \n");
   scanf("%d" , &player);
   printf("%d", computer);

   if(player == 0 && computer == 0){

    printf("its a Draw!\n");

   }
   else if(player == 0 && computer == 1){
    
   }
   else if(player == 0 && computer == 2){

   }
   else if(player == 0 && computer == 0){

   }
   else if(player == 0 && computer == 1){
    printf("its a Draw!\n");

   }
   else if(player == 0 && computer == 2){

   }
   else if(player == 0 && computer == 0){

   }
   else if(player == 0 && computer == 1){

   }

   else if(player == 0 && computer == 2){
    printf("its a Draw!\n");

   }



    return 0;
}
