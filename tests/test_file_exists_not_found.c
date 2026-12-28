#include "fsio.h"
#include "test.h"


void test_impl(void)
{
  bool exists = fsio_dir_exists("./file_exists_not_found");

  assert_true(!exists);
}


int main(void)
{
  test_run(test_impl);
}

