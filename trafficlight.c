#include <stdio.h>
#include <windows.h>
#include <conio.h>

void redLight()
{
    printf("\n RED LIGHT - STOP\n");
    Sleep(6000);
}

void greenLight()
{
    printf("\n GREEN LIGHT - GO\n");
    Sleep(6000);
}

void yellowLight()
{
    printf("\n YELLOW LIGHT - WAIT\n");
    Sleep(6000);
}

int main()
{
    char choice;

    do
    {
        printf("\n==============================");
        printf("\n   TRAFFIC LIGHT SIMULATION");
        printf("\n==============================");

        redLight();
        greenLight();
        yellowLight();

        printf("\n\nPress Y to continue or N to exit: ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("\nSimulation Ended.");

    return 0;
}