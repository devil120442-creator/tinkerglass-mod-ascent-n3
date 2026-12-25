#include <assert.h>
#include <stdio.h>
#include "../src/ascent_params.h"
int main(void){
  const ascent_params_t*p=ascent_default_params();
  assert(ascent_params_valid(p));
  ascent_params_t bad=*p; bad.bw_mhz=5; assert(!ascent_params_valid(&bad));
  bad=*p; bad.lo_offset_hz=0; assert(!ascent_params_valid(&bad));
  puts("test_params PASS"); return 0;
}
