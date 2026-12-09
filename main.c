#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "my_string.h"
#include "status.h"
#include "generic_vector.h"

#define WORDLIM 29

void clear_keyboard(void);

Boolean check_word(MY_STRING word);

Boolean check_for_guess(MY_STRING str_guesses, char guess);

Node* evil_hangman(Node* max, Node** root, MY_STRING word_family, MY_STRING key, GENERIC_VECTOR words, char guess);

int main(int argc, char* argv[]) {
  int word_length = 0;
  int guesses = 0;
  char y_n;
  char c;
  char cont = 'y';
  MY_STRING word_family = NULL;
  MY_STRING key = NULL;
  MY_STRING str_guesses = NULL;
  GENERIC_VECTOR working_words = NULL;
  
  FILE* fp = fopen("dictionary.txt", "r");
  int i = 0;
  int j = 0;
  MY_STRING extract = my_string_init_default();
  GENERIC_VECTOR* vectors = (GENERIC_VECTOR*)malloc(sizeof(GENERIC_VECTOR) * 30);
  for (i = 0; i <= 29; i++) {
    vectors[i] = generic_vector_init_default(my_string_init_copy, my_string_destroy);
  }
  
  while (my_string_extraction(extract, fp) == SUCCESS) {
    generic_vector_push_back(vectors[my_string_get_size(extract) - 1], (Item)extract);	   
  }      
  my_string_destroy((Item*)&extract);
  
  while (cont == 'y') {
    str_guesses = my_string_init_default();
    j = 0;
    printf("enter amount of guesses: ");
    guesses = 0;
    while (scanf("%d", &guesses) != 1 || guesses <= 0) {
      clear_keyboard();
      guesses = 0;
      printf("that is an invalid number of guesses, try again: ");
    }
    clear_keyboard();
    
    printf("enter length of word: ");
    word_length = 0;
    while (scanf("%d", &word_length) != 1 || word_length < 1 || word_length > WORDLIM || generic_vector_get_size(vectors[word_length - 1]) == 0) {
      clear_keyboard();
      word_length = 0;
      printf("no words with that many letters exist, try again: ");
    }
    clear_keyboard();
    
    printf("would you like to see a running total of words remaining?[y/n]: ");
    scanf(" %c", &y_n);
    clear_keyboard();
    while (y_n != 'n' && y_n != 'y') {
      printf("invalid input\nwould you like to see a running total of words remaining?[y/n]: ");
      scanf(" %c", &y_n);
      clear_keyboard();
    }
    
    working_words = vectors[word_length - 1];//select first group of working words
    word_family = key_init_default(word_length);
    key = key_init_default(word_length);
    Node* node = NULL;
    Node* info = NULL;
    Node* root = NULL;
    
    while (guesses > 0) {
      printf("guesses remaining: %d\n", guesses);
      if (y_n == 'y') {
	printf("number of possible words: %d\n", generic_vector_get_size(working_words));
      } 
      printf("pick a letter to guess: ");
      scanf(" %c", &c);
      clear_keyboard();
      while (check_for_guess(str_guesses, c) == TRUE) {
	printf("you already guessed that letter, pick a new letter to guess: ");
	scanf(" %c", &c);
	clear_keyboard();
      }
      my_string_push_back(str_guesses, c);
      my_string_push_back(str_guesses, ' ');
      
      info = evil_hangman(node, &root, word_family, key, working_words, c);

      if (j > 0 && working_words != vectors[word_length -1]) {
	generic_vector_destroy(&working_words);
      }

      working_words = info->words;
      info->words = NULL;
      my_string_destroy((Item*)&word_family);
      word_family = my_string_init_copy(info->key);
   
      destroy_tree(&root);
      info = NULL;
      
      if (check_word(word_family) == TRUE) {
	break;
      }
      printf("previous guesses: %s\n", my_string_c_str(str_guesses));
      printf("word is: %s\n", my_string_c_str(word_family));
      guesses--;
      j++;
    }
    
    if (check_word(word_family) == TRUE) {
      printf("you guessed correctly! the word was: %s\n", my_string_c_str(*generic_vector_at(working_words, 0)));
    }
    else if (generic_vector_get_size(working_words) > 0) {
      printf("you are out of guesses the word was: %s\n", my_string_c_str(*generic_vector_at(working_words, 0)));
    }
    j = 0;

    generic_vector_destroy(&working_words);
    my_string_destroy((Item*)&word_family);
    my_string_destroy((Item*)&key);
    my_string_destroy((Item*)&str_guesses);
    
    printf("would you like to play again?[y/n]");
    scanf(" %c", &cont);
    clear_keyboard();
    
    while (cont != 'y' && cont != 'n') {
      printf("invalid input, would you like to continue?");
      scanf(" %c", &cont);
      clear_keyboard();
    }
  }	
  for (i = 0; i <= 29; i++) {
    generic_vector_destroy(&vectors[i]);
  }
  
  free(vectors);
  fclose(fp);
  return 0;
}

void clear_keyboard(void) {
  char c;
  do {
    scanf("%c", &c);
  } while (c != '\n' && c != EOF);
}

Node* evil_hangman(Node* max, Node** root, MY_STRING word_family, MY_STRING key, GENERIC_VECTOR words, char guess) {
  int wc = generic_vector_get_size(words) - 1;
  MY_STRING temp_key = my_string_init_default();
  
  Node* n = node_init(word_family, *generic_vector_at(words, wc), guess);
  max = n;
  *root = n;
  
  while (wc > 1 && n != NULL) {
    get_word_key_value(word_family, temp_key, *generic_vector_at(words, wc), guess);
    my_string_c_str(temp_key);
    if (check_for_key(n, temp_key) == FALSE) {
      n = insert_node(n, temp_key, word_family, *generic_vector_at(words, wc), guess);
      *root = n;
    }
    else {
      generic_vector_push_back((find_key(n, temp_key))->words, *generic_vector_at(words, wc));
    }
    max = find_max(n, max);
    wc--;
  }
  
  print_tree(n);
  my_string_destroy((Item*)&temp_key);
  return max;
}

Boolean check_word(MY_STRING word) {
  int size  = my_string_get_size(word);
  int i;
  for (i = 0; i < size; i++) {
    if (*(my_string_at(word, i)) == '-') {
      return FALSE;
    }
  }
  return TRUE;
}

Boolean check_for_guess(MY_STRING str_guesses, char guess) {
  int i;
  for (i = 0; i < my_string_get_size(str_guesses); i++) {
    if ( *(my_string_at(str_guesses, i)) == guess) {
      return TRUE;
    }
  }
  return FALSE;
}
