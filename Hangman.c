#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#include <time.h>

char words[10][15] = {"rose",
                      "lily",
                      "tulip",
                      "daisy",
                      "sunflower",
                      "daffodil",
                      "orchid",
                      "hibiscus",
                      "angelica",
                      "chrysanthemum"
                     } ;

char *word;
char *guess;
int size;


void createword()
{
    int index= rand()%10;
    word= words[index];
    size= strlen(word);
    guess= (char*) malloc( size+1 * sizeof(char) ) ;
    int i=0;
    while( i<size)
    {
        guess[i]= '-';
        i++;
    }
    guess[i] = '\0' ;

    printf("length : %d \n", size) ;
    printf("Guess a letter in the word: %s \n", guess) ;
}

int letterControl(char letter )
{
    int i=0, result=0;
    while( i<size )
    {
        if( letter == word[i] )
        {
            guess[i] = letter;
            result=1;
        }

        i++;
    }
    printf("\n");
    return result;
}
int wordControl()
{
    int i=0;
    int result=1;
    while( i<size )
    {
        if( guess[i] =='-' )
        {
            result=0;
        }
        i++;
    }
    printf("Guess a letter in the word %s\n", guess) ;

    return result;
}

void tabledraw(int n )
{
    system("cls");
    printf("\n\n\t\tHANGMAN GAME \n\n")   ;

    if(n==1 )
    {
        printf("\t\t----------\n") ;
        printf("\n\n\n\t  Lives Remaining: 8\n\n");
    }

    if(n==2 )
    {

        printf("\t\t__________\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t----------\n") ;
        printf("\n\n\n\t  Lives Remaining: 7\n\n");
    }
    if(n==3 )
    {

        printf("\t\t__________\n") ;
        printf("\t\t     |    |\n") ;
        printf("\t\t     O    |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t----------\n") ;
        printf("\n\n\n\t  Lives Remaining: 6\n\n");
    }
    if(n==4 )
    {

        printf("\t\t__________\n") ;
        printf("\t\t     |    |\n") ;
        printf("\t\t     O    |\n") ;
        printf("\t\t     |    |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t----------\n") ;
        printf("\n\n\n\t  Lives Remaining: 5\n\n");
    }
    if(n==5 )
    {

        printf("\t\t__________\n") ;
        printf("\t\t     |    |\n") ;
        printf("\t\t     O    |\n") ;
        printf("\t\t     |\\   |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t          |\n") ;
        printf("\t\t----------\n") ;
        printf("\n\n\n\t  Lives Remaining: 4\n\n");
    }
        if(n==6 )
        {
            printf("\t\t__________\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t     O    |\n") ;
            printf("\t\t    /|\\   |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t----------\n") ;
            printf("\n\n\n\t  Lives Remaining: 3\n\n");
        }
        if(n== 7 )
        {
            printf("\t\t__________\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t     O    |\n") ;
            printf("\t\t    /|\\   |\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t----------\n") ;
            printf("\n\n\n\t  Lives Remaining: 2\n\n");

        }
        if(n== 8 )
        {
            printf("\t\t__________\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t     O    |\n") ;
            printf("\t\t    /|\\   |\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t      \\   |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t----------\n") ;
            printf("\n\n\n\t  Lives Remaining: 1\n\n");
        }


        if(n== 9 )
        {
            printf("\t\t__________\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t     O    |\n") ;
            printf("\t\t    /|\\   |\n") ;
            printf("\t\t     |    |\n") ;
            printf("\t\t    / \\   |\n") ;
            printf("\t\t          |\n") ;
            printf("\t\t----------\n") ;
            printf("\n\n\n\t  Lives Remaining: 0\n\n");
            printf("Sorry, you're hanged. The word is %s\n\n", word);
        }

        printf("\n\n");
    }


    int main()
{

        system("cls");
        printf("\n\n\t\tHANGMAN GAME\n\n" );
        printf("\n\nGameplay:\n      The computer generates a random flower name.\n      Using the length given you have to guess the name.\n      You have 9 lives till the man hangs.\n      For every incorrect guess,you will lose a life.");
        printf("\n\nInstuctions:\n      Enter only one character at a time.\n      Use all small letters.\n      Enjoy The Game\n\n");
        srand(time(0)) ;
        createword();
        char letter, choice;
        int number=0, result1, result2 ;
        printf("To continue press (c)\n       OR \nTo Exit Hit (e): ");
        scanf(" %c", &choice) ;
        switch(choice)
        {
        case 'e':
        {
            printf("\n\n......................Game Over......................\n");
            break;
        }
        case 'c':
        {
        while( number<9 )
        {
            number++;
            printf("enter letter : ") ;
            scanf(" %c", &letter) ;
            if(letterControl(letter) )
                number--;

                tabledraw(number);

            if(wordControl() )
            {
                printf("\n\nCONGRATULATIONS, YOU WON! The word is %s\n\n", word);
                break;
            }
        }
        }
        }

        return 0;


}
