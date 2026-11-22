#include "event_notifier.h"
#include <list>
#include <algorithm>

struct Event::Impl {
    std::list<Handler> handlers;
};

Event::Event() : pimpl(std::make_unique<Impl>())
{
}

Event::~Event() = default;

bool Event::subscribe(Event::Handler handler)
{
    pimpl->handlers.push_back(handler);
    return true;
}

bool Event::unsubscribe(Event::Handler handler)
{
    auto it = std::find(pimpl->handlers.begin(), pimpl->handlers.end(), handler);
    if(it == pimpl->handlers.end())
        return false;
    pimpl->handlers.erase(it);
    return true;
}

void Event::notify(void const* data, size_t length)
{
    for(const auto& h : pimpl->handlers)
        h(this, data, length);
}
