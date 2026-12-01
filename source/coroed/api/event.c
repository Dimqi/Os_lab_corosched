#include "event.h"

#include <stdatomic.h>
#include <stdbool.h>
#include "task.h"
#include "coroed/sched/schedy.h"

void event_init(struct event* event) {
  atomic_store(&event->is_fired, false);
}

void event_wait(struct task* caller, struct event* event) {
  sched_block_event(caller, event);
}

void event_fire(struct event* event) {
  atomic_store(&event->is_fired, true);
}
