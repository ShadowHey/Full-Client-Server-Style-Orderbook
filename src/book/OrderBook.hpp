#pragma once

#include <map>
#include "PriceLevel.hpp"
class OrderBook {
public:
    // --- order entry ---
    void addOrder(const Order& order)
    {
        if(Side::Buy == order.side)
        {
            addOrderHelper(bids_, order);
        } else if(Side::Sell == order.side)
        {
            auto it = asks_.find(order.price);
            if (it!=asks_.end())
            {
                it->second.addOrder(order);
            }else
            {
                PriceLevel level(order.price);
                level.addOrder(order);
                asks_.emplace(order.price, std::move(level));
            }
        }
    };
    void addOrderHelper(std::map<PriceTick, PriceLevel>& sideMap, const Order& order)
    {
        auto it = sideMap.find(order.price);
        if (it!=sideMap.end())
        {
            it->second.addOrder(order);
        }else
        {
            PriceLevel level(order.price);
            level.addOrder(order);
            sideMap.emplace(order.price, std::move(level));
        };
    }

    // --- best price queries ---
    bool hasBids() const noexcept 
    {
        return !bids_.empty();
    };
    bool hasAsks() const noexcept 
    {
        return !asks_.empty();
    };

    PriceLevel& bestBid() noexcept
    {
        return bids_.begin()->second;
    };   // TODO
    PriceLevel& bestAsk() noexcept
    {
        return asks_.begin()->second;
    };   // TODO

private:
    // Buy side: highest price first
    std::map<PriceTick, PriceLevel, std::greater<PriceTick>> bids_;

    // Sell side: lowest price first
    std::map<PriceTick, PriceLevel, std::less<PriceTick>> asks_;
};
