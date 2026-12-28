#include "fsio.h"
#include "test.h"
#include <stdio.h>


void test_impl(void)
{
  bool done = fsio_write_text_file(NULL, "test");

  assert_true(!done);
}


int main(void)
{
  test_run(test_impl);
}

