#pragma once
#include <cstdint>

using OrderID   = uint64_t;
using ClientID  = uint32_t;
using PriceTick = int64_t;
using Quantity  = uint32_t;
using Timestamp = uint64_t;

// TODO: Add constants like INVALID_ID if needed
constexpr OrderID INVALID_ORDER_ID =0;
constexpr ClientID INVALID_CLIENT_ID = 0;