#include "terminal.h"

struct term_state_t {
    term::prompt_t prompt; // the text under edit
};

static term_state_t create_term_state(/* args... */) {
    return term_state_t{};
}

static co::task_t sched_draw(term_state_t& term_state) {
    co_await term_state.prompt.draw();
    co_return 0;
}

co::task_t co_main() {
    term_state_t term_state = create_term_state(/* args... */);
    co_await sched_draw(term_state);
    co_return 0;
}

int main(int argc, char const *argv[])
{
    (void)argc;
    (void)argv;
    auto pool = co::create_pool();
    pool->sched(co_main());
    return pool->run();
}
