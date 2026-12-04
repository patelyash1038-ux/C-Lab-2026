//99) WRITE A C PROGRAM TO READ THE TEXT FILE AND ALSO COUNT THE NUMBER OF VOWELS PRESENT IN 
//THE FILE.
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fptr;
    int ch,ch1;         
    int vowel = 0;

    fptr = fopen("filehandling.txt", "r");
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch); 
    }
    rewind(fptr);
    if (fptr == NULL) {
        printf("Error: Could not open filehandling.txt\n");
        return 1;
    }
    while ((ch1 = fgetc(fptr)) != EOF) {
        char upper = toupper(ch1);
        if (upper == 'A' || upper == 'E' || upper == 'I' || upper == 'O' || upper == 'U') {
            vowel++;
        }
    }

    printf("\nThe no. of vowels are %d\n", vowel);
    fclose(fptr);
    return 0;
}
