#include "fsio.h"
#include "test.h"
#include <stdlib.h>


void test_impl(void)
{
  char *extension = fsio_file_extension("dir/temp.test");

  assert_string_equal(extension, ".test");
  free(extension);

  extension = fsio_file_extension("dir\\temp.test");

  assert_string_equal(extension, ".test");
  free(extension);
}


int main(void)
{
  test_run(test_impl);
}

