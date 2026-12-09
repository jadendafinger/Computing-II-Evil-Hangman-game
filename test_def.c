#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "my_string.h"
#include "status.h"

Status test_init_default_returns_nonNULL(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if (hString == NULL) {
    strncpy(buffer, "test_init_default_returns_nonNULL\n" "my_string_init_default returns NULL", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_init_default_returns_nonNULL\n", length);
    return SUCCESS;
  }
}

Status test_get_size_on_init_default_returns_0(char* buffer, int length) {
  MY_STRING hString = NULL;
  Status status;
  hString = my_string_init_default();
  if (my_string_get_size(hString) != 0) {
    status = FAILURE;
    printf("Expected a size of 0 but got %d\n", my_string_get_size(hString));
    strncpy(buffer, "test_get_size_on_init_default_returns_0\n" "Did not receive 0 from get_size after init_default\n", length);
  }
  else {
    status = SUCCESS;
    strncpy(buffer, "test_get_size_on_init_default_returns_0\n", length);
  }
  my_string_destroy(&hString);
  return status;
}

//Jaden's Tests:

Status test_jdepaulo_capacity_on_init_default(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if(my_string_get_capacity(hString) != 7) {
    strncpy(buffer, "test_jdepaulo_capacity_on_init_default\n" "capacity is not initialized correctly on init default\n", length);
    my_string_destroy(&hString);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\ttest_jdepaulo_capacity_on_init_default\n", length);
    my_string_destroy(&hString);
    return SUCCESS;
  }
}

Status  test_jdepaulo_my_string_init_c_string_test_if_NULL(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("hi");
  if (hString == NULL) {
    strncpy(buffer, "size_on_init_default\n" "my_string_init_c_string returns NULL\n", length);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\tmy_string_init_c_string\n", length);
    my_string_destroy(&hString);
    return SUCCESS;
  }
}

Status  test_jdepaulo_size_on_my_string_init_c_string(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("hi");
  if (my_string_get_size(hString) != 2) {
    strncpy(buffer, "test_jdepaulo_size_on_my_string_init_c_string\n" "size is not initialized correctly on init_c_string\n", length);
    my_string_destroy(&hString);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\ttest_jdepaulo_size_on_my_string_init_c_string\n", length);
    my_string_destroy(&hString);
    return SUCCESS;
  }
}

Status  test_jdepaulo_content_in_my_string_init_c_string(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("hi");
  char test[3] = "hi";
  if (test[0] == *(my_string_at(hString, 0)) && test[1] != *(my_string_at(hString, 1))) {
    strncpy(buffer, "test_jdepaulo_content_in_my_string_init_c_string\n" "content is not initialized correctly on init_c_string\n", length);
    my_string_destroy(&hString);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\tsize_on_my_string_init_c_string\n", length);
    my_string_destroy(&hString);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_destroy(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  my_string_destroy(&hString);
  if (hString != NULL) {
    strncpy(buffer, "test_jdepaulo_my_string_destroy\n" "my_string_destroy returns nonNULL", length);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\ttest_jdepaulo_my_string_destroy\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_get_capacity(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if(my_string_get_capacity(hString) != 7) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_get_capacity\n" "my_string_get_capacity returns incorrect value", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_destroy\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_get_size(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if (my_string_get_size(hString) != 0) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_get_size\n" "my_string_destroy returns incorrect values", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_destroy\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_compare(char* buffer, int length) {
  MY_STRING hString = NULL;
  MY_STRING hString2 = NULL;
  hString = my_string_init_c_string("string");
  hString2 = my_string_init_c_string("yes");
  printf("%d\n", my_string_compare(hString, hString2));
  if (my_string_compare(hString, hString2) > 0 ) {
    my_string_destroy(&hString);
    my_string_destroy(&hString2);
    strncpy(buffer, "test_jdepaulo_my_string_compare\n" "my_string_compare returns incorrect values", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    my_string_destroy(&hString2);
    strncpy(buffer, "\ttest_jdepaulo_my_string_compare\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_compare_when_equal(char* buffer, int length) {
  MY_STRING hString = NULL;
  MY_STRING hString2 = NULL;
  hString = my_string_init_c_string("no");
  hString2 = my_string_init_c_string("no");
  if (my_string_compare(hString, hString2) != 0) {
    my_string_destroy(&hString);
    my_string_destroy(&hString2);
    strncpy(buffer, "test_jdepaulo_my_string_compare_when_equal\n" "my_string_compare returns incorrect values for same strings", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    my_string_destroy(&hString2);
    strncpy(buffer, "\ttest_jdepaulo_my_string_compare_when_equal\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_extraction_test(char* buffer, int length) {
  MY_STRING hString1 = NULL;
  MY_STRING hString2 = NULL;
  hString1 = my_string_init_default();
  hString2 = my_string_init_c_string("aa");
  
  FILE* fp = fopen("dictionary.txt", "r");
  if (my_string_extraction(hString1, fp) != SUCCESS || my_string_compare(hString1, hString2) != 0) {
    fclose(fp);
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "test_jdepaulo_my_string_extraction_test\n" "my_string_extraction does not work properly", length);
    return FAILURE;
  }
  else {
    fclose(fp);
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "\ttest_jdepaulo_my_string_extraction_test\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_extraction_test_with_empty_file(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  FILE* fp = fopen("empty.txt", "r");
  if (my_string_extraction(hString, fp) == SUCCESS) {
    fclose(fp);
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_extraction_test_with_empty_file\n" "my_string_extraction works when the file is empty", length);
    return FAILURE;
  }
  else {
    fclose(fp);
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_extraction_test_with_empty_file\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_insertion_test(char* buffer, int length) {
MY_STRING hString = NULL;
  hString = my_string_init_c_string("What's up?");
  if (my_string_insertion(hString, stdout) == SUCCESS) {
    my_string_destroy(&hString);
    printf("\n");
    strncpy(buffer, "\ttest_jdepaulo_my_string_insertion_test\n", length);
    return SUCCESS;
  }
  else {
    my_string_destroy(&hString);
    printf("\n");
    strncpy(buffer, "test_jdepaulo_my_string_insertion_test\n" "my_string_insertion does not return correct values with two words", length);
    return FAILURE;
  }
}

Status test_jdepaulo_my_string_insertion_test_with_no_string(char* buffer, int length) {
  MY_STRING hString = NULL;
  if (my_string_extraction(hString, stdout) == SUCCESS) { 
    strncpy(buffer, "test_jdepaulo_my_string_insertion_test_with_no_string\n" "my_string_insertion does not return correct values without a string", length);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\ttest_jdepaulo_my_string_insertion_test_with_no_string\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_push_back(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("pushstuff");
  int before_push = my_string_get_size(hString);
  my_string_push_back(hString, 'n');
  if (my_string_get_size(hString) != before_push + 1 && my_string_at(hString, my_string_get_size(hString))) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_push_back\n" "my_string_push_back does not increase the size. Might not push correctly", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_push_back\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_push_back_with_NULL_string(char* buffer, int length) {
  MY_STRING hString = NULL;
  if (my_string_push_back(hString, 'n') != FAILURE) {
    strncpy(buffer, "test_jdepaulo_my_string_push_back_with_NULL_string\n" "my_string_push_back works with a NULL string", length);
    return FAILURE;
  }
  else {
    strncpy(buffer, "\ttest_jdepaulo_my_string_push_back_with_NULL_string\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_pop_back(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("ooooof");
  int before_pop = my_string_get_size(hString);
  my_string_pop_back(hString);
  if (my_string_get_size(hString) != before_pop - 1) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_pop_back\n" "my_string_push_back does not increase the size. Might not push correctly", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_pop_back", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_pop_back_with_empty_string(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if (my_string_pop_back(hString) != FAILURE || my_string_get_size(hString) < 0) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_pop_back_with_empty_string\n" "my_string_pop_back works with a NULL string", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_pop_back_with_empty_string\n", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_at(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("Jaden");
  if (*(my_string_at(hString, 1)) != 'a') {
      my_string_destroy(&hString);
      strncpy(buffer, "test_jdepaulo_my_string_at\n" "my_string_at is not returning a pointer to the proper index", length);
      return FAILURE;
    }
  else {
      my_string_destroy(&hString);
      strncpy(buffer, "\ttest_jdepaulo_my_string_at", length);
      return SUCCESS;
    }
}

Status test_jdepaulo_my_string_c_str(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("Lucas Faletra");
  if (my_string_c_str(hString) == NULL && my_string_c_str(hString)[12] == 'a') {
      my_string_destroy(&hString);
      strncpy(buffer, "test_jdepaulo_my_string_c_str\n" "my_string_c_str is returning NULL when passed a valid string", length);
      return FAILURE;
    }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\tmy_string_c_str", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_concat(char* buffer, int length) {
  MY_STRING hString1 = NULL;
  MY_STRING hString2 = NULL;
  hString1 = my_string_init_c_string("Lucas");
  hString2 = my_string_init_c_string(" Faletra");
  my_string_concat(hString1, hString2);
  if (my_string_get_size(hString1) != 13 || my_string_get_capacity(hString1) <= 13) {
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "test_jdepaulo_my_string_concat\n" "my_string_concat is not updating the information in the concatenated string", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "\ttest_jdepaulo_my_string_concat", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_concat_with_one_empty_string(char* buffer, int length) {
  MY_STRING hString1 = NULL;
  MY_STRING hString2 = NULL;
  hString1 = my_string_init_default();
  hString2 = my_string_init_c_string("nonNULL");
  if (my_string_concat(hString1, hString2) != SUCCESS || *my_string_at(hString1, 1) != 'n') {
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "test_jdepaulo_my_string_concat_with_one_empty_string\n" "my_string_concat works if passed a NULL string", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString1);
    my_string_destroy(&hString2);
    strncpy(buffer, "\ttest_jdepaulo_my_string_concat_with_one_empty_string", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_empty(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_default();
  if (my_string_empty(hString) != TRUE) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_empty\n" "my_string_empty is not returning correct values", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_empty", length);
    return SUCCESS;
  }
}

Status test_jdepaulo_my_string_not_empty(char* buffer, int length) {
  MY_STRING hString = NULL;
  hString = my_string_init_c_string("not empty");
  if (my_string_empty(hString) != FALSE) {
    my_string_destroy(&hString);
    strncpy(buffer, "test_jdepaulo_my_string_not_empty\n" "my_string_empty is not returning correct values", length);
    return FAILURE;
  }
  else {
    my_string_destroy(&hString);
    strncpy(buffer, "\ttest_jdepaulo_my_string_not_empty", length);
    return SUCCESS;
  }
}
