#include <stdio.h>
#include <string.h>
 
int main() {
    char first_str[50] = "Chitkara";
    char second_str[50] = "University";
    char cloned_str[50];
 
    printf("Original String: %s (Length: %zu)\n", first_str, strlen(first_str));
 
    strcpy(cloned_str, first_str);
    printf("Cloned Copy    : %s\n", cloned_str);
 
    strcat(first_str, " Punjab");
    printf("Concatenated   : %s\n", first_str);
 
    printf("Compare result : %d\n", strcmp("Punjab", "Punjab"));
    return 0;
}