#ifndef UNIT_TEST_H
#define UNIT_TEST_H
#include "my_string.h"

Status test_init_default_returns_nonNULL(char* buffer, int length);
 
Status test_get_size_on_init_default_returns_0(char* buffer, int length);

//Jaden's Tests:

Status test_jdepaulo_capacity_on_init_default(char* buffer, int length);

Status  test_jdepaulo_my_string_init_c_string_test_if_NULL(char* buffer, int length);

Status  test_jdepaulo_size_on_my_string_init_c_string(char* buffer, int length);

Status  test_jdepaulo_content_in_my_string_init_c_string(char* buffer, int length);

Status test_jdepaulo_my_string_destroy(char* buffer, int length);

Status test_jdepaulo_my_string_get_capacity(char* buffer, int length);

Status test_jdepaulo_my_string_get_size(char* buffer, int length);

Status test_jdepaulo_my_string_compare(char* buffer, int length);

Status test_jdepaulo_my_string_compare_when_equal(char* buffer, int length);

Status test_jdepaulo_my_string_extraction_test(char* buffer, int length);

Status test_jdepaulo_my_string_extraction_test_with_empty_file(char* buffer, int length);

Status test_jdepaulo_my_string_insertion_test(char* buffer, int length);

Status test_jdepaulo_my_string_insertion_test_with_no_string(char* buffer, int length);

Status test_jdepaulo_my_string_push_back(char* buffer, int length);

Status test_jdepaulo_my_string_push_back_with_NULL_string(char* buffer, int length);

Status test_jdepaulo_my_string_pop_back(char* buffer, int length);

Status test_jdepaulo_my_string_pop_back_with_empty_string(char* buffer, int length);

Status test_jdepaulo_my_string_at(char* buffer, int length);

Status test_jdepaulo_my_string_c_str(char* buffer, int length);

Status test_jdepaulo_my_string_concat(char* buffer, int length);

Status test_jdepaulo_my_string_concat_with_one_empty_string(char* buffer, int length);

Status test_jdepaulo_my_string_empty(char* buffer, int length);

Status test_jdepaulo_my_string_not_empty(char* buffer, int length);

#endif
