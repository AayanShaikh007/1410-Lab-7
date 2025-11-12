/* Lab7 Part2 : analysis of text */

#include <stdio.h>
#include <string.h>

#define MAX 1000 /* The maximum number of characters in a line of input */

int main()
{
  char text[MAX], c;
  int i;
  int lowercase, uppercase, digits, other;
  int length;

  puts("Type some text (then ENTER):");

  /* Save typed characters in text[]: */

  for (i = 0; i < MAX; i++)
  {
    text[i] = getchar();
    if (text[i] == '\n')
      break;
  }
  length = i; // Actual length of input string

  /* Analyze contents of text[]: */

  for (i = lowercase = uppercase = digits = other = 0; i < length; i++)
  {
    c = text[i];
    if (c >= 'a' && c <= 'z')
      lowercase++;
    else if (c >= 'A' && c <= 'Z')
      uppercase++;
    else if (c >= '0' && c <= '9')
      digits++;
    else
    {
      if (c == '\n')
        break;
      other++;
    }
  }

  puts("\nYou typed:");
  printf("A string with %d characters\n", length);
  printf("\t%d lower case letters\n", lowercase);
  printf("\t%d upper case letters\n", uppercase);
  printf("\t%d digits\n", digits);
  printf("\t%d others\n", other);

  printf("Your string in reverse is: \n");   
  for (i = length-1; i >= 0; i--) {
    printf("%c", text[i]);
  }

  int end = length - 1;
  int palindrome = 1;

  for (i = 0; i < length; i++) {
    if (end <= i) {
      break;
    }
    if (text[i] != text[end]) {
      palindrome = 0;
      break;
    }

    end--;
  }

  if (palindrome == 1) {
    printf("\nFound a palindrome!");
  }



}
