#pragma once
#include <stdint.h>
typedef struct {
  const char *antenna; int freq_mhz; int bw_mhz; int lo_offset_hz;
  int k_value; int rank; int sample_format_int8; int mcs_lock;
} ascent_params_t;
const ascent_params_t *ascent_default_params(void);
int ascent_params_valid(const ascent_params_t *p);
