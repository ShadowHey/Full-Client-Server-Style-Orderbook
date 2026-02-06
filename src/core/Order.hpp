#pragma once
#include "Types.hpp"

enum class Side : uint8_t {
    Buy,
    Sell
};

struct Order {
    OrderID   id;
    ClientID  client;
    Side      side;
    PriceTick price;
    Quantity  qty;
    Timestamp ts;
    // TODO: Constructor
    constexpr Order(OrderID id,
      ClientID client,
      Side side,
      PriceTick price,
      Quantity qty,
      Timestamp ts) noexcept
    : id(id),
      client(client),
      side(side),
      price(price),
      qty(qty),
      ts(ts) {}
};
