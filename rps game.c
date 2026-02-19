#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int getuserchoice();
int getcomputerchoice();
void checkwinner(int userchoice, int computerchoice);
int main()
{
    srand(time(NULL));
    printf("***Rock Paper Sissors***");
    int userchoice = getuserchoice();
    int computerchoice = getcomputerchoice();
    printf("%d\n",computerchoice);
    return 0;
}

int getuserchoice()
{
    return (rand()%3)+1;
}
int getcomputerchoice()
{

    return 0;
}
void checkwinner(int userchoice, int computerchoice)
{

    return 0;
}