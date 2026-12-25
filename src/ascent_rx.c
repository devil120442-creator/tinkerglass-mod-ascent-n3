#include <stdio.h>
#include <string.h>
#include "ascent_params.h"
int main(int argc,char**argv){
  const ascent_params_t*p=ascent_default_params();
  if(argc>1 && strcmp(argv[1],"params")!=0){printf("VERDICT FAIL unknown_arg nothing_written\n");return 2;}
  printf("ascent_rx receive-only scaffold\n");
  printf("antenna=%s freq=%dMHz bw=%dMHz lo_offset=%dHz k=%d rank=%d int8=%d mcs_lock=%d\n",
    p->antenna,p->freq_mhz,p->bw_mhz,p->lo_offset_hz,p->k_value,p->rank,p->sample_format_int8,p->mcs_lock);
  printf("VERDICT %s params_only nothing_written\n",ascent_params_valid(p)?"OK":"FAIL");
  return ascent_params_valid(p)?0:1;
}
