#include "fsio.h"
#include "test.h"
#include <sys/stat.h>


void test_impl(void)
{
  bool done = fsio_chmod_recursive(NULL, S_IRWXU | S_IRWXG | S_IRWXO);

  assert_true(!done);
}


int main(void)
{
  test_run(test_impl);
}

