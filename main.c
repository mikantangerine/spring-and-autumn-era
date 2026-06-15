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
    
        printf("Gold: %d\n", kingdom.gold);
        printf("Soldiers: %d\n", kingdom.soldiers);
        printf("Subjects: %d\n", kingdom.subjects);
        printf("Area: %d\n", kingdom.area);
        printf("Tax Rate: %d%%\n", kingdom.taxRate);
        printf("Happiness: %d\n", kingdom.happiness);
        printf("1. End Turn\n");

        scanf("%d", &choice);
        
        kingdom.gold-=10;
        
        
        
    }
    
    return 0;
}
