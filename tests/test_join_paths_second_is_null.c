#include "fsio.h"
#include "test.h"
#include <stdlib.h>


void test_impl(void)
{
  char *path = fsio_join_paths("file.txt", NULL);

  assert_string_equal(path, "file.txt");

  free(path);
}


int main(void)
{
  test_run(test_impl);
}

