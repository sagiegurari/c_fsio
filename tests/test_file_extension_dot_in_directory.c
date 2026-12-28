#include "fsio.h"
#include "test.h"


void test_impl(void)
{
  char *extension = fsio_file_extension("/test/test.temp/test");

  assert_true(extension == NULL);
}


int main(void)
{
  test_run(test_impl);
}

