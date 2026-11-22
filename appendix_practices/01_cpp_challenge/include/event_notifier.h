#ifndef EVENT_NOTIFIER_H
#define EVENT_NOTIFIER_H

#include <memory>
#include <cstdlib>

class Event
{
public:
    using Handler = void (*)(const Event*, const void*, size_t);

    Event();
    ~Event();

    bool subscribe(Handler handler);
    bool unsubscribe(Handler handler);
    void notify(const void* data, size_t length);

private:
    struct Impl;
    std::unique_ptr<Impl> const pimpl;
};

#endif // EVENT_NOTIFIER_H
