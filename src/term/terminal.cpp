#include "terminal.h"

namespace term
{

co::task<event_t> get_events(event_e mask) {
    /* Not implemented: there is no input source yet, so no event ever comes. */
    (void)mask;
    co_return event_t{};
}

co::task_t prompt_t::draw() {
    /* I don't know, draw the prompt with the new chars and yield or something */
    /* cache and invalidate areas of the screen, such that you won't do unnecesary draws */
    co_return 0;
}

co::task_t prompt_t::loop() {
    while (true) {
        co_await get_events(EVENT_KEY | EVENT_RESIZE);
    }
    co_return 0;
}

}
