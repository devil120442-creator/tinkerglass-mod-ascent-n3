#include "ascent_params.h"
#include <stddef.h>
#include <string.h>
static const ascent_params_t kDefault = {"ANT3",5740,20,495000,45,2,1,8};
const ascent_params_t *ascent_default_params(void){return &kDefault;}
int ascent_params_valid(const ascent_params_t *p){
  if(!p||!p->antenna) return 0;
  return strcmp(p->antenna,"ANT3")==0 && p->freq_mhz==5740 && p->bw_mhz==20 &&
         p->lo_offset_hz==495000 && p->k_value==45 && p->rank==2 &&
         p->sample_format_int8==1 && p->mcs_lock==8;
}
