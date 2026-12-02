#ifndef BLESSED_STD_BYTE_HPP_
#define BLESSED_STD_BYTE_HPP_

#include <cstddef>

#include <blessed/blessed.hpp>
#include <blessed/type_traits.hpp>

#if BLESSED_CXX17 || (defined(__cpp_lib_byte) && __cpp_lib_byte >= 201603)
namespace blessed
{
    using byte = std::byte;
}
#else
namespace blessed
{
    enum class byte : unsigned char {};

    template <class IntegerType, class = typename blessed::enable_if_t<std::is_integral<IntegerType>::value>>
    inline BLESSED_CXX14_CONSTEXPR byte &operator<<=(byte &b, IntegerType shift) noexcept
    {
        return b = b << shift;
    }

    template <class IntegerType, class = typename blessed::enable_if_t<std::is_integral<IntegerType>::value>>
    inline BLESSED_CONSTEXPR byte operator<<(byte b, IntegerType shift) noexcept
    {
        return byte(static_cast<blessed::underlying_type_t<byte>>(b) << shift);
    }

    template <class IntegerType, class = typename blessed::enable_if_t<std::is_integral<IntegerType>::value>>
    inline BLESSED_CXX14_CONSTEXPR byte &operator>>=(byte &b, IntegerType shift) noexcept
    {
        return b = b >> shift;
    }

    template <class IntegerType, class = typename blessed::enable_if_t<std::is_integral<IntegerType>::value>>
    inline BLESSED_CONSTEXPR byte operator>>(byte b, IntegerType shift) noexcept
    {
        return byte(static_cast<blessed::underlying_type_t<byte>>(b) >> shift);
    }

    inline BLESSED_CXX14_CONSTEXPR byte &operator|=(byte &l, byte r) noexcept
    {
        return l = byte(static_cast<blessed::underlying_type_t<byte>>(l) | static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CONSTEXPR byte operator|(byte l, byte r) noexcept
    {
        return byte(static_cast<blessed::underlying_type_t<byte>>(l) | static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CXX14_CONSTEXPR byte &operator&=(byte &l, byte r) noexcept
    {
        return l = byte(static_cast<blessed::underlying_type_t<byte>>(l) & static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CONSTEXPR byte operator&(byte l, byte r) noexcept
    {
        return byte(static_cast<blessed::underlying_type_t<byte>>(l) & static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CXX14_CONSTEXPR byte &operator^=(byte &l, byte r) noexcept
    {
        return l = byte(static_cast<blessed::underlying_type_t<byte>>(l) ^ static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CONSTEXPR byte operator^(byte l, byte r) noexcept
    {
        return byte(static_cast<blessed::underlying_type_t<byte>>(l) ^ static_cast<blessed::underlying_type_t<byte>>(r));
    }

    inline BLESSED_CONSTEXPR byte operator~(byte b) noexcept
    {
        return byte(~static_cast<blessed::underlying_type_t<byte>>(b));
    }

    template <class IntegerType, class = typename std::enable_if<std::is_integral<IntegerType>::value>::type>
    inline BLESSED_CONSTEXPR IntegerType to_integer(byte b) noexcept
    {
        return static_cast<IntegerType>(b);
    }
}
#endif

#endif
