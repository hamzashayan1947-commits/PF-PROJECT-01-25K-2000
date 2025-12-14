#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include <windows.h>

void type_text(const char *text, int delay)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        printf("%c", text[i]);
        fflush(stdout);
        Sleep(delay);
    }
    printf("\n");
}

int main()
{
    char key;
    int start_position = 1;
    type_text("A playful twist on the classic Russian Roulette concept.", 100);
    type_text("Warning: This game contains dramatic tension , but absolutely no real danger. Parody only.\n" , 70);
    type_text("A Win Win Situation\n", 50);

    type_text("Welcome to A Win Win Situation. Hand over your life savings and spin the cylinder. If fortune smiles, your money doubles and you walk away richer.", 30);
    type_text("If fate frown... well, you won\'t be around to file complaints. Either outcome feeds the spectacle  and I\'ll be here laughing as the curtain falls.", 30);
    type_text("Play if you dare.", 30);
    printf("Rules.\n");
    type_text("A single bullet spins in a 6-chamber revolver. No one knows where it stops.\n", 20);

    type_text("You and the developer take turns -- order is random.\n", 20);

    type_text("Your move:", 20);
    type_text("Press Q : Pull the trigger on yourself.", 20);
    type_text("Press P : Aim at the developer (once per game).", 20);
    type_text("If it fires -- you win. If not -- the chamber advances.\n", 20);

    type_text("If the bullet fires on your turn -- you lose.", 20);
    type_text("If it fires on the developer's turn -- you win.\n", 20);

    type_text("After the game:", 20);
    type_text("Enter 0 to play again.", 20);
    type_text("Enter 1 to exit.\n", 20);

    type_text("Every click brings the bullet closer... choose wisely.\n\n", 20);
    int playagain = 0;
    while (playagain != 1)
    {
        start_position = 1;
        srand(time(0));
        int bullet_position = (rand() % 6) + 1;
        printf("%d\n", bullet_position);
        const char *random_comments[] = {
            "Here we go... everything on the line.\n",
            "I\'ve put my life savings on this game.\n",
            "No turning back now.\n",
            "This is the riskiest bet of my life.\n",
            "My hands are shaking already.\n",
            "The stakes have never been higher.\n",
            "I can feel my heart pounding.\n",
            "I\'ve never felt this scared and excited.\n",
            "It\'s do or die time.\n"
            "One spin could change everything.\n",
            "Fate decides today, not me.\n",
            "I hope luck is on my side.\n",
            "All or nothing, that\'s the game.\n",
            "My entire future depends on this shot.\n",
            "This is insane, but I\'m in.\n",
            "I can\'t believe I\'m actually doing this.\n",
            "The cylinder spins, and so does my mind.\n",
            "I can\'t afford to lose… literally.\n",
            "This is more than a game now.\n",
            "I bet my life savings on a single pull.\n",
        };
        const char *survival_comments[] = {"That was close, but I\'m still alive!\n",
                                           "Phew! The chamber was empty.\n",
                                           "Lucky break, no bullet this time.\n",
                                           "My heart skipped a beat.\n",
                                           "Not my time yet.\n",
                                           "Still breathing, still playing.\n",
                                           "Empty chamber, safe for now.\n",
                                           "I dodged fate once again.\n",
                                           "I can feel the tension rising.\n",
                                           "Life gave me another chance.\n",
                                           "The trigger clicked, nothing happened.\n",
                                           "Safe... but for how long?\n",
                                           "Luck is on my side today.\n",
                                           "Another empty chamber, still alive.\n",
                                           "I felt the cold sweat on my forehead.\n",
                                           "Survived... my hands are still shaking.\n",
                                           "No bang, no pain, still in the game.\n",
                                           "Another chance at life!\n",
                                           "I\'m safe, but danger is still around.\n"};
        const char *shot_comments[] = {"Bang! Game over...\n",
                                       "I felt the bullet... it\'s the end.\n",
                                       "No more chances, I\'m gone.\n",
                                       "The chamber wasn\'t empty this time.\n",
                                       "My luck just ran out.\n",
                                       "It\'s over... the shot was real.\n",
                                       "Silence follows the gunshot.\n",
                                       "Fate decided my turn ends here.\n",
                                       "The bullet found me.\n",
                                       "Game ends with a bang.\n",
                                       "My story stops right here.\n",
                                       "Death knocked, and I couldn\'t dodge.\n",
                                       "The shot echoed, and so did my end.\n",
                                       "One pull, one end.\n",
                                       "Goodbye, cruel game.\n",
                                       "The barrel wasn\'t kind this time.\n",
                                       "A loud bang... then nothing.\n",
                                       "My luck betrayed me.\n",
                                       "This is the final shot for me.\n",
                                       "The gun spoke, and I lost.\n"};

        int num = rand() % 20;
        int shoot_dev = 1;
        type_text(random_comments[num], 70);
        int a = rand() % 100;

        if (a % 2 == 0)
        {
        end:
            type_text("Its your turn.\n", 20);
            Sleep(1000);
            printf("Press Q to pull the trigger. \nPress p to point the gun to the developer.\n");
            key = getch();
            if (key == 'p' && shoot_dev == 1)
            {
                if (start_position < bullet_position)
                {
                    int num2 = rand() % 20;
                    type_text(survival_comments[num2], 20);
                    start_position = start_position + 1;
                    shoot_dev--;
                    goto end1;
                }
                else if (start_position == bullet_position)
                {
                    int num2 = rand() % 20;
                    type_text(shot_comments[num2], 20);
                    type_text("You Win!\n", 100);
                    break;
                }
            }
            else if (key == 'q')
            {
                if (start_position < bullet_position)
                {
                    int num2 = rand() % 20;
                    type_text(survival_comments[num2], 20);
                    start_position = start_position + 1;
                    goto end1;
                }
                else if (start_position == bullet_position)
                {
                    int num2 = rand() % 20;
                    type_text(shot_comments[num2], 20);
                    type_text("You lost!\n", 100);
                }
            }
            else
            {
                printf("Invalid key.\n");
                goto end;
            }
        }
        else if (a % 2 != 0)
        {
        end1:
            printf("Developers turn.\n");
            if (start_position < bullet_position)
            {
                int num2 = rand() % 20;
                type_text(survival_comments[num2], 20);
                start_position = start_position + 1;
                goto end;
            }
            else if (start_position == bullet_position)
            {
                int num2 = rand() % 20;
                type_text(shot_comments[num2], 20);
                type_text("You Win!\n", 100);
            }
            else
            {
                printf("Invalid Key.\n");
            }
        }
        else
        {
            printf("Invalid Key.\n");
        }
        printf("0 = Playagain.\n1 = Exit.");
        scanf("%d", &playagain);
    }
    type_text("Exiting....", 30);

    return 0;
}