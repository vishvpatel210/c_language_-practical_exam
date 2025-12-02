#include <stdio.h>

enum weekday {
    mon, tue, wed, thu, fri, sat, sun
};

int main() {

    int n;

    
    const char *names[] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                           "Friday", "Saturday", "Sunday"};

    printf("Enter a number (0-6): ");
    scanf("%d", &n);

    if(n >= 0 && n <= 6){
        enum weekday day = n;      
        printf("%s\n", names[day]);
    }
    else{
        printf("invalid day\n");
    }

    return 0;
}
