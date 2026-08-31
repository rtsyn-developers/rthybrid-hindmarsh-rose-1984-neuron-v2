#include "rtsyn/internal/rthybrid_hindmarsh_rose_1984_neuron_v2.h"
#include "rtsyn/internal/rthybrid_hindmarsh_rose_1984_neuron_v2/stop.h"
rtsyn_abi_status_t RTSYN_ABI_CALL rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_stop(void *instance)
{
    rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_instance_t *self =
        (rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_instance_t *)instance;
    if (!self) return RTSYN_ABI_STATUS_INVALID_ARGUMENT;
    self->input_syn = 0.0;
    self->input_burst_duration = 0.0;
    return RTSYN_ABI_STATUS_OK;
}
