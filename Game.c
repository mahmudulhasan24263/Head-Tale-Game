#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
    int player,computer,sum;
    int player_dec;
    int choice;
    int dec;
    int target;
    int playerscore = 0;
    int computerscore = 0;
    srand(time(0));
    printf("=========Head Tale===========\n");
    printf("Let's toss.Head(1) or Tale(0):");
    scanf("%d",&choice);
    while (choice < 0 || choice > 1)
    {
        printf("Head(1) or Tale(0):");
        scanf("%d",&choice);
    }
    printf("Show your number(1 - 5):");
    scanf("%d", &player);

    while(player < 1 || player > 5)
    {
        printf("Show your number(1 - 5):");
        scanf("%d", &player);
    }
    computer = rand() % 5 + 1;
    sum = computer + player;
    printf("Your number:%d\n", player);
    printf("Computer's number: %d\n", computer);
    if(sum % 2 == 0)
    {
        printf("It's a tale.");
        if(choice == 0)
        {
            printf("you won the toss.\n");
            printf("1.Bat  2.Bowl\n");
            scanf("%d",&dec);
            while(dec < 1 || dec > 2)
            {
                scanf("%d",&dec);
            }
            if(dec == 1)
            {
                printf("You choose to bat.\n");
                player_dec = 1;

            }
            else
            {
                printf("You choose to bowl.\n");
                player_dec = 0;
            }
        }
        else{
            printf("Computer won the toss.\n");
            dec = rand() % 2 + 1;
            if (dec == 1)
            {
                printf("Computer choose to bat.\n");
                player_dec = 0;
            }
            else
            {
               printf("Computer choose to bowl.\n");
               player_dec = 1;
            }
        }
    }
    else
    {
       printf("It's a head.\n");

           if(choice == 1)
           {
               printf("You won the toss.\n");
               printf("1.Bat  2.Bowl\n");
            scanf("%d",&dec);
            while(dec < 1 || dec > 2)
            {
                scanf("%d",&dec);
            }
            if(dec == 1)
            {
                printf("You choose to bat.\n");
                player_dec = 1;

            }
            else
                {
                    printf("You choose to bowl.\n");
                player_dec = 0;
            }
            }


           else
           {
               printf("Computer won the toss.\n");
               dec = rand() % 2 + 1;
            if (dec == 1)
            {
                printf("Computer choose to bat.\n");
               player_dec = 0;
            }
            else
            {
               printf("Computer choose to bowl.\n");
               player_dec = 1;
            }
           }
       }



  if (player_dec == 1)
  {
      printf("=======Your bating=======\n");
      while(1)
      {
          printf("Enter your number:");
          scanf("%d",&player);
          while(player < 1 || player > 6 )
          {
             scanf("%d",&player);
          }

          computer = rand() % 6 + 1;
          if (player == computer)
          {
              printf("You are out.\n");
              break;
          }

              playerscore += player;

          printf("Total score: %d run\n", playerscore);
      }
      target = playerscore + 1;
      printf("Your score:%d run\n",playerscore);
      printf("Target: %d run\n", target);

      printf("\n======Computer's bating======\n");
      while(1)
      {
          computer = rand() % 6 + 1;
          printf("Enter your number:");
          scanf("%d",&player);
          while(player < 1 || player > 6 )
          {
             scanf("%d",&player);
          }
          if (computer  ==  player)
          {
              printf("Computer is out.\n");
              break;
          }
          computerscore += computer;
          printf("Total score:%d run\n",computerscore);
          if(computerscore >= target)
            break;
      }

  }

  else
  {
      printf("======Computer's bating======\n");
      while(1)
      {
          computer = rand() % 6 + 1;
          printf("Enter your number:");
          scanf("%d",&player);
          while(player < 1 || player > 6 )
          {
             scanf("%d",&player);
          }
          if (computer  ==  player)
          {
              printf("Computer is out.\n");
              break;
          }
          computerscore += computer;
          printf("Total score: %d run\n", computerscore);
      }
      target = computerscore + 1;
      printf("Computer's score: %d run\n",computerscore);
      printf("Target : %d run\n", target);

    printf("=======Your bating=======\n");
      while(1)
      {
          printf("Enter your number:");
          scanf("%d",&player);
          while(player < 1 || player > 6 )
          {
             scanf("%d",&player);
          }

          computer = rand() % 6 + 1;
          if (player == computer)
          {
              printf("You are out.\n");
              break;
          }

              playerscore += player;

          printf("Total score: %d\n", playerscore);
          if(target <= playerscore)
            break;
      }
  }

    printf("----------------------------------------\n");
    printf("               Final score              \n");
    printf("----------------------------------------\n");

      printf("Your score: %d run\n",playerscore);
        printf("Computer's score: %d run\n",computerscore);
      if(playerscore >  computerscore)
      {
          printf("Congrats! You win.\n");
      }
      else if(playerscore <  computerscore)
      {
          printf("Computer wins. Better luck next time.\n");
      }

      else{
        printf("Match tie.\n");
      }
    return 0;

}


