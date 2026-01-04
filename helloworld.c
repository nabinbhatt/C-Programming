// output helloworld and user supplied input

#include <stdio.h> // standard input/output library

int main() {
  char sentence[100]; // since there is no data type of string in C, we are using char data type which requires size of the array (e.g. 100)
  scanf("%s", sentence); // address of operator (&) is not used here because sentence is an array and a adress itself
  
  printf("Hello World!\n"); // \n is a new-line character which moves the cursor to the beginning of the next line
  printf("%s", sentence);
}
