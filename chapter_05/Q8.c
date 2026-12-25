#include <stdio.h>

int main(void) {
    int hrs, mins, convert, day;
    day = 24 * 60;
    printf("Enter a 24-hour time: ");
    scanf("%d:%d", &hrs, &mins);
    convert = hrs * 60 + mins;

    if (convert < 8 * 60) {
        if (convert + (day - (21 * 60 + 45)) > (8 * 60 - convert)) {
            printf("Closest departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
        } else {
            printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
        }
    } else if (convert < 9 * 60 + 43) {
        if (-(8 * 60 - convert) > (9 * 60 + 43 - convert)) {
            printf("Closest departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
        } else {
            printf("Closest departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
        }
    } else if (convert < 11 * 60 + 19) {
        if (-(9 * 60 + 43 - convert) > (11 * 60 + 19 - convert)) {
            printf("Closest departure time is 11:19 a.m., arriving at 1:31 p.m.\n");
        } else {
            printf("Closest departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
        }
    } else if (convert < 12 * 60 + 47) {
        if (-(11 * 60 + 19 - convert) > (12 * 60 + 47 - convert)) {
            printf("Closest departure time is 12:47 p.m., arriving at 3:00 p.m.\n");
        } else {
            printf("Closest departure time is 11:19 a.m., arriving at 1:31 p.m.\n");
        }
    } else if (convert < 14 * 60) {
        if (-(12 * 60 + 47 - convert) > (14 * 60 - convert)) {
            printf("Closest departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
        } else {
            printf("Closest departure time is 12:47 p.m., arriving at 3:00 p.m.\n");
        }
    } else if (convert < 15 * 60 + 45) {
        if (-(14 * 60 - convert) > (15 * 60 + 45 - convert)) {
            printf("Closest departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
        } else {
            printf("Closest departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
        }
    } else if (convert < 19 * 60) {
        if (-(15 * 60 + 45 - convert) > (19 * 60 - convert)) {
            printf("Closest departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
        } else {
            printf("Closest departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
        }
    } else if (convert < 21 * 60 + 45) {
        if (-(19 * 60 - convert) > (21 * 60 + 45 - convert)) {
            printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
        } else {
            printf("Closest departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
        }
    } else {
        printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
    }

    return 0;
}