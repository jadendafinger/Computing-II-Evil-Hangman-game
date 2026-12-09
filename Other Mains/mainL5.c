#include "my_string.h"
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]) {
  MY_STRING string1 = NULL;
  MY_STRING string2 = NULL;
  int i;

  //Initialziing strings:
  printf("Initialziing strings:\n\n");
  string1 = my_string_init_c_string("Strings: ");
  string2 = my_string_init_c_string("Excellent!");
  
  //Printing string 1:
  printf("String 1:\n");
  printf("The size of String 1: %d\n", my_string_get_size(string1));
  for(i = 0; i < my_string_get_size(string1); i++) {
    printf("%c", *my_string_at(string1, i));
  }
  printf("\n\n");

  //Printing string 2:
  printf("String 2:\n");
  printf("The size of String 2: %d\n", my_string_get_size(string2));
  for(i = 0; i < my_string_get_size(string2); i++) {
    printf("%c", *my_string_at(string2, i));
  }
  printf("\n\n");
  
  //String 1 tests:
  printf("String 1 at specified index 4: %p\n", (void*)my_string_at(string1, 4));
  printf("First element in String 1: %c\n\n", *my_string_c_str(string1));

  //String 2 tests:
  printf("String 2 at specified index 5: %p\n", (void*)my_string_at(string2, 5));
  printf("First element in String 2: %c\n\n", *my_string_c_str(string2));

  //Compare:
  printf("Comparison between both strings: ");
  printf("%d\n\n", my_string_compare(string1, string2));
  
  //Concatenation:
  my_string_concat(string1, string2);
  printf("The size of the new string after concatenation: %d\n", my_string_get_size(string1));
  printf("The concatenated string: ");
  for(i = 0; i < my_string_get_size(string1); i++) {
    printf("%c",*my_string_at(string1, i));
  }
  printf("\n");

  //Pushback:
  my_string_push_back(string1, '!');
  printf("The concatenated string after pushback with character: \"!\": ");
  for(i = 0; i < my_string_get_size(string1); i++) {
    printf("%c", *my_string_at(string1, i));
  }
  printf("\n");

  //Popback:
  my_string_pop_back(string1);
  printf("The string after popback: ");
  for(i = 0; i < my_string_get_size(string1); i++) {
    printf("%c", *my_string_at(string1, i));
  }
  printf("\n");
  
  //Delete with popback:
  while (my_string_empty(string1) != 1) {
    my_string_pop_back(string1);
  }

  printf("Is the concatenated string now empty? (0/1) %d\n", my_string_empty(string1));
  
  my_string_destroy(&string1);
  my_string_destroy(&string2);
  return 0;
}
