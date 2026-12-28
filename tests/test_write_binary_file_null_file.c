#include "fsio.h"
#include "test.h"
#include <stdio.h>


void test_impl(void)
{
  bool done = fsio_write_binary_file(NULL, "test", 4);

  assert_true(!done);
}


int main(void)
{
  test_run(test_impl);
}

