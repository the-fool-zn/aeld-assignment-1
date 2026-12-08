#include "unity.h"
#include <stdbool.h>
#include <stdlib.h>
#include "../../examples/autotest-validate/autotest-validate.h"
#include "../../assignment-autotest/test/assignment1/username-from-conf-file.h"

void test_validate_my_username()
{
    const char *hardcoded = my_username();
    char *from_conf = malloc_username_from_conf_file();
    TEST_ASSERT_NOT_NULL_MESSAGE(from_conf, "Could not read username from conf file");
    TEST_ASSERT_EQUAL_STRING_MESSAGE(hardcoded, from_conf, "my_username() must match conf/username.txt");
    free(from_conf);
}
