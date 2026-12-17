#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
char str[500];
printf("Enter a sentence: ");
if (!fgets(str, sizeof(str), stdin)) return 0;
int len = 0;
for (int i = 0; str[i] != '\0'; i++) {
if (!isspace(str[i]) && str[i] != '\n') {
len++;
} else if (len > 0) {
printf("Word length: %d\n", len);
len = 0;
}
}
if (len > 0) printf("Word length: %d\n", len);
return 0;
}