#include "fsio.h"
#include "test.h"
#include <stdio.h>
#include <stdlib.h>


void test_impl(void)
{
  bool done = fsio_copy_file(NULL, "./test.txt");

  assert_true(!done);
}


int main(void)
{
  test_run(test_impl);
}

