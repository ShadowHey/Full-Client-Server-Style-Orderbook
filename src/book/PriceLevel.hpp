#pragma once

#include <deque>
#include "../core/Order.hpp"

class PriceLevel {
public:
    explicit PriceLevel(PriceTick price) noexcept : price_(price) {};

    // --- order queue operations ---

    void addOrder(const Order& order)
    {
        orders_.push_back(order);
    };      // TODO: push to FIFO back

    Order& front() noexcept 
    {
        return orders_.front();
    };                         // TODO: access front order
    void popFront() noexcept  
    {
        orders_.pop_front();
    };               // TODO: remove front order

    bool empty() const noexcept 
    {
        return orders_.empty();
    };            // TODO: check if no orders
    PriceTick price() const noexcept
    {
        return price_;
    };       // TODO: return level price

private:
    PriceTick price_;           // price of this level
    std::deque<Order> orders_;  // FIFO queue
};
