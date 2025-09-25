#include <stdio.h>

int main() {
    char names[10][50], temp[50];
    int n, i, j, k;

    printf("Enter number of names: ");
    scanf("%d", &n);
    getchar(); // clear buffer

    printf("Enter %d names:\n", n);
    for(i=0; i<n; i++) {
        gets(names[i]);
    }

    // Bubble sort with manual string comparison
    for(i=0; i<n-1; i++) {
        for(j=i+1; j<n; j++) {
            k=0;
            while(names[i][k] != '\0' && names[j][k] != '\0' && names[i][k] == names[j][k]) {
                k++;
            }
            if(names[i][k] > names[j][k]) {
                // swap names[i] and names[j] manually
                k=0;
                while((temp[k] = names[i][k]) != '\0') k++;
                k=0;
                while((names[i][k] = names[j][k]) != '\0') k++;
                k=0;
                while((names[j][k] = temp[k]) != '\0') k++;
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for(i=0; i<n; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}

