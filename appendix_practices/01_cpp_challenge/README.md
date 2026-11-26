# Event notifier

Implement an event notifier routine which will allow users to subscribe, unsubscribe and call an event.

## Task

Write the code to pass all tests.
Follow the instructions below in order to successfully complete this task.


## Task Details

### Introduction
Our company develops modular telemetry devices for various purposes, for example, measuring gas/water usage, vehicle driving parameters, gathering data from a weather station, etc. 

Thanks to the modular design, the core of each device may be identical and only specialized modules differ between devices. Very often one module needs information that can be provided by a completely different module, for example, the airbag system needs information from acceleration sensors to decide whether to launch an airbag or not. In such cases, to keep modules separated as much as possible, we need an event notifier system that will allow the modules to subscribe or unsubscribe for specified events and get notified when that event occurs. The subscribers' handlers should be called in the exact same order as the order of their subscriptions.

### Problem Statement
- Implement the constructor which initializes the event specific `Event` class.
- Implement the functions `Event::subscribe` and `Event::unsubscribe` which accept an event handler which is subscribing or unsubscribing that event, and return `bool` which indicates whether subscription/unsubscription was successful or not.
- Implement the function `Event::notify` which accepts a pointer to a data and the data length to pass to the subscribers' handlers.
- Implement the destructor which releases all the resources acquired for the specified event.

#### Event handler
An event handler is a function which does not return any value and accepts a pointer to the actual event, associated data, and the data length.

### Hints
Please make sure to avoid any memory leaks when subscriptions and unsubscriptions are made. There is no need to validate the inputs for a NULL pointer value. The user should be smart enough not to pass them. All the subscribed handlers have to be called in the subscription order (need to preserve the order). In case of multiple subscriptions of the same handler, it should be called multiple times in the right order. When unsubscription is made of a handler that was inserted multiple times, only its first occurrence (the oldest one) should be removed.
