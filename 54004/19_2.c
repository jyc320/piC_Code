#include <stdio.h>

typedef struct {
    int day, month, year;
} date;

int day_of_year(date d) {
    int sday = 0;
    int days[2][12] = {{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}};
    
    if ((d.year % 4 == 0) && (d.year % 100 != 0 || d.year % 400 == 0)) {
        for (int i = 0; i < d.month - 1; i++) {
            sday += *(*(days + 1) + i);
        }
    }
    else {
        for (int i = 0; i < d.month - 1; i++) {
            sday += *(*days + i);
        }
    }
    sday += d.day;
    return sday;
}

int compare_dates(date d1, date d2) {
    if ((d1.year == d2.year) && (d1.month == d2.month) && (d1.day == d2.day)) {
        return 0;
    }
    else if (d1.year < d2.year) {
        return -1;
    }
    else if (d1.year == d2.year) {
        if (d1.month < d2.month || ((d1.month == d2.month) && d1.day < d2.day)) {
            return -1;
        }
    }

    return 1;
}
    
int main() {
    date d, d1, d2;
    printf("Please input Day/Month/Year: ");
    scanf("%d/%d/%d", &d.day, &d.month, &d.year);
    printf("The day is %d\n\n", day_of_year(d));

    printf("Please input two dates\n");
    printf("Date 1 Day/Month/Year: ");
    scanf("%d/%d/%d", &d1.day, &d1.month, &d1.year);
    printf("Date 2 Day/Month/Year: ");
    scanf("%d/%d/%d", &d2.day, &d2.month, &d2.year);
    printf("The comparison result is %d\n", compare_dates(d1, d2));

    return 0;
}