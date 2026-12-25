/*#include <stdio.h>
void main(){
    int day;
    printf("Enter day:");
    scanf("%d",&day);
    switch(day){
        case 1: printf("monday\n");
        break;
        case 2: printf("tuesday\n");
        break;
        case 3: printf("wednesday\n");
        break;
        case 4: printf("Thursday\n");
        break;
        case 5: printf("Friday\n");
        break;
        case 6: printf("Saturday\n");
        break;
        case 7: printf("Sunday\n");
        break;
    }
    
} */


#include <stdio.h>
void main(){
    int year;
    printf("Enter year:");
    scanf("%d",&year);
    if ((year%100 != 0 && year%4 == 0) || (year%400 == 0)){
        printf("Leap year\n");
    }else{
        printf("Not a leap year");
    }
}