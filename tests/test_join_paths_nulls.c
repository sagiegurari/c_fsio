#include "fsio.h"
#include "test.h"


void test_impl(void)
{
  char *path = fsio_join_paths(NULL, NULL);

  assert_true(path == NULL);
}


int main(void)
{
  test_run(test_impl);
}

