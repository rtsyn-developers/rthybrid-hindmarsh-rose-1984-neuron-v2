#include "rtsyn/internal/rthybrid_hindmarsh_rose_1984_neuron_v2.h"
#include "rtsyn/internal/rthybrid_hindmarsh_rose_1984_neuron_v2/start.h"
rtsyn_abi_status_t RTSYN_ABI_CALL rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_start(void *instance)
{
    rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_instance_t *self =
        (rtsyn_rthybrid_hindmarsh_rose_1984_neuron_v2_instance_t *)instance;
    if (!self) return RTSYN_ABI_STATUS_INVALID_ARGUMENT;

    /* Starting/restarting is a new trial, not a resume from a paused orbit. */
    self->x = self->x0;
    self->y = self->y0;
    self->z = self->z0;
    self->input_syn = 0.0;
    self->input_burst_duration = self->burst_duration_value;
    return RTSYN_ABI_STATUS_OK;
}
