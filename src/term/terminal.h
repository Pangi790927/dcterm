#ifndef TERMINAL_H
#define TERMINAL_H

#include <cstdint>

#include "colib.h"

namespace co = colib;

namespace term
{

/* A cell position on the screen: x is the column, y is the row. */
struct point_t {
    int32_t x = 0;
    int32_t y = 0;
};

/* The event types are bit flags, so that get_events() can take a set of them. The list is a
placeholder: it holds only what the skeleton needs to compile. */
enum event_e : int32_t {
    EVENT_NONE   = 0,
    EVENT_KEY    = 1 << 0,
    EVENT_RESIZE = 1 << 1,
};

inline event_e operator | (event_e a, event_e b) {
    return event_e(int32_t(a) | int32_t(b));
}

struct event_t {
    event_e type = EVENT_NONE;
    /* whatever event is needed by gui elements, press downs clicks etc. */
};

/* Waits for the next event whose type is in mask and returns it. */
co::task<event_t> get_events(event_e mask);

struct element_t {
    point_t tl;
    point_t br;
    co::modif_p mods; /* pt ncurses de examplu, este nevoie de starea gadget-ului, deci asa o sa
    mutam de pe o stare pe alta */

    virtual ~element_t() = default;

    /* Draws the element inside its rectangle. */
    virtual co::task_t draw() = 0;

    /* Receives the element's events and reacts to them, for as long as the element lives. */
    virtual co::task_t loop() = 0;
};

struct prompt_t : element_t {
    co::task_t draw() override;
    co::task_t loop() override;
};

}

#endif
