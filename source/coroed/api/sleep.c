#include "sleep.h"

#include "coroed/sched/schedy.h"

void task_sleep(struct task* caller, uint64_t milliseconds) {
  sched_block_sleep(caller, milliseconds);
}
