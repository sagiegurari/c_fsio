#include "fsio.h"
#include "test.h"
#include <unistd.h>


void test_impl(void)
{
  bool exists = fsio_mkdirs_parent(NULL, 0777);

  assert_true(!exists);
}


int main(void)
{
  test_run(test_impl);
}

