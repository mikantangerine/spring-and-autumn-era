#include <stdio.h>

typedef struct
{
    int gold;
    int soldiers;
    int subjects;
    int area;

    int taxRate;
    int happiness;

} Kingdom;

void displayKingdom(Kingdom kingdom)
{
    printf("Gold: %d\n", kingdom.gold);
    printf("Soldiers: %d\n", kingdom.soldiers);
    printf("Subjects: %d\n", kingdom.subjects);
    printf("Area: %d\n", kingdom.area);
    printf("Tax Rate: %d%%\n", kingdom.taxRate);
    printf("Happiness: %d\n", kingdom.happiness);
}


int main()
{
    Kingdom kingdom;

    kingdom.gold = 100;
    kingdom.soldiers = 50;
    kingdom.subjects = 500;
    kingdom.area = 10;

    kingdom.taxRate = 10;
    kingdom.happiness = 80;
    
    
    int choice;
    
    
    while (1)
    {
        int upkeep;
        upkeep = kingdom.soldiers + kingdom.area;
        int income;
        income = kingdom.subjects * kingdom.taxRate / 100;
        displayKingdom(kingdom);
        printf("1. End Turn\n");
        printf("2. Change Tax\n");
        printf("3. Recruit 10 soldiers\n");
        scanf("%d", &choice);
        
        if (choice == 1)
        {
            kingdom.gold += income - upkeep;
            printf("Income: %d\n", income);
            printf("Upkeep: %d\n", upkeep);
            printf("Net: %d\n", income - upkeep);
        }
        else if (choice==2)
        {
            printf("Enter a value from 1 to 100:");
            scanf("%d", &kingdom.taxRate);
        }
        else if (choice == 3)
        {
            if (kingdom.gold>=20)
            {
                kingdom.soldiers += 10;
                kingdom.gold -= 20;
            }
            else
            {
            printf("Not enough Gold!\n");
            }
        }
        else
        {
            printf("Enter a valid response\n");
        }
        if (kingdom.taxRate<1)
        {
            kingdom.taxRate=1;
        }
        if (kingdom.taxRate>100)
        {
            kingdom.taxRate=100;
        }
        
        kingdom.happiness = 100 - kingdom.taxRate;
        
        if (kingdom.happiness < 20)
        {
            printf("The people are furious!\n");
        }
        
        if (kingdom.happiness <= 10)
        {
            printf("You were killed in a peasant rebellion. Game over");
            kingdom.gold=0;
            kingdom.soldiers=0;
            break;
        }
        
        if (kingdom.gold <= 20)
        {
            printf("Your treasury is running dry\n");
        }
        if (kingdom.gold <= 0)
        {
            printf("You were dethroned and killed in an army uprising. Game Over.");
            break;
        }
        if (kingdom.happiness <= 30)
        {
            kingdom.subjects -= 5;
        }
        if (kingdom.happiness >= 70)
        {
            kingdom.subjects += 5;
        }
    }
    
    return 0;
}
