// Convert all vowels in a string to uppercase //

#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
char str[100]; int i;
printf("Enter a string: "); gets(str);
for(i=0; str[i]!='\0'; i++) {
if(strchr("aeiou", str[i]))
str[i] = toupper(str[i]);
}
printf("Modified string: %s", str);

return 0;
}
