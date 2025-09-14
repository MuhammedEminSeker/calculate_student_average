#include <stdio.h>
#include <string.h>

// This function returns a letter grade based on the average
char* gradeFunction(double avg) {
    if (avg >= 90) return "AA";
    else if (avg >= 80) return "BA";
    else if (avg >= 72) return "BB";
    else if (avg >= 66) return "CB";
    else if(avg >=60)   return "CC";
    else if(avg>=50)    return "DC";
    else                return "FF";
}

int main(void) {
    int count;
    double sum = 0, grade;

    printf("How many grades there are (1 to 5)? ");
    scanf("%d", &count);

    // Control count
    if (count < 1 || count > 5) {
        printf("Invalid number. You must enter between 1 and 5 grades.\n");
        return 1;  // Exit
    }

    // Loop to collect each grade
    for (int i = 1; i <= count; i++) {
        printf("Enter grade %d: ", i);
        scanf("%lf", &grade);
        sum += grade;
    }

    double avg = sum / count;

    // buffer temizle (çünkü scanf býrakýyor)
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    char note[100];
    printf("Would you like to add a report card grade ? ");
    fgets(note, sizeof(note), stdin);




    // Display numeric average
    printf("Average: %.2f\n", avg);

    // Display letter grade
    printf("Letter grade: %s\n", gradeFunction(avg));

    printf("\nYour note: %s\n", note);

    return 0;
}
