#include <stdio.h>

enum weekday {
    MON,
    TUE,
    WED,
    THU,
    FRI,
    SAT,
    SUN
};

int main() {
    int day;

    printf("Enter day");
    scanf("%d", &day);

    switch(day) {
        case SUN:
        printf("Sunday\n"); break;
        case MON:
            printf("Monday\n");break;
        case TUE:
            printf("Tuesday\n");break;
        case WED:
            printf("Wednesday\n");break;
        case THU:
            printf("Thursday\n");break;
        case FRI:
            printf("Friday\n");break;
        case SAT:
            printf("Saturday\n");break;
        default:printf("Invalid day\n");
    }

    return 0;
}
