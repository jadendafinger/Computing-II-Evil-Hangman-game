#include <stdio.h>
#include <stdlib.h>
#include "my_string.h"

int main(int argc, char* argv[]) {
    MY_STRING str_arr[100];
    int i, j;

    for (i = 0; i < 100; i++) {
        str_arr[i] = NULL;
    }

    str_arr[0] = my_string_init_c_string("COPY ME!");

    for (i = 0; i < 99; i++) {
        str_arr[i + 1] = my_string_init_copy(str_arr[0]);
    }

    my_string_destroy(&str_arr[0]);
    str_arr[0] = my_string_init_c_string("FIRST FIFTY!");

    for (i = 0; i < 49; i++) {
        my_string_assignment(str_arr[i + 1], str_arr[0]);
    }

    for (i = 0, j = 99; i < 50; i++, j--) {
        my_string_swap(str_arr[i], str_arr[j]);
    }

    for (i = 0; i < 100; i++) {
        my_string_insertion(str_arr[i], stdout);
        printf("\n");
        my_string_destroy(&str_arr[i]);
    }
     return 0;
}

