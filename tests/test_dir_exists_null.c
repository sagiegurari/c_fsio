#include "fsio.h"
#include "test.h"


void test_impl(void)
{
  bool exists = fsio_dir_exists(NULL);

  assert_true(!exists);
}


int main(void)
{
  test_run(test_impl);
}

