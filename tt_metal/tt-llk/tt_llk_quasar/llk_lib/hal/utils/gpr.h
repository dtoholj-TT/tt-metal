// SPDX-FileCopyrightText: © 2026 Tenstorrent AI ULC
//
// SPDX-License-Identifier: Apache-2.0

#pragma once

#include <cstdint>

namespace hal
{
namespace detail
{
inline constexpr std::uint32_t GprCount = 64u;
} // namespace detail

/**
 * @brief Identify one compile-time-selected Tensix GPR.
 *
 * This type carries only GPR identity. Transfer width, completion policy, byte slicing,
 * and destination semantics belong to the operation consuming it.
 *
 * @tparam Index: Compile-time GPR index.
 */
template <std::uint32_t Index>
class Gpr
{
public:
    static constexpr std::uint32_t index = Index;
};

/**
 * @brief Construct a compile-time-indexed Tensix GPR operand.
 *
 * @tparam Index: GPR index validated by the consuming operation.
 */
template <std::uint32_t Index>
inline constexpr auto gpr()
{
    return Gpr<Index> {};
}

} // namespace hal
