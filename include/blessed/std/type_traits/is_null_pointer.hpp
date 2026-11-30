#ifndef BLESSED_STD_TYPE_TRAITS_IS_NULL_POINTER_HPP_
#define BLESSED_STD_TYPE_TRAITS_IS_NULL_POINTER_HPP_

#include <blessed/blessed.hpp>

#if !BLESSED_CXX14
#include <blessed/std/type_traits/is_same.hpp>

namespace blessed
{
    template <typename T>
    struct is_null_pointer :
        std::integral_constant<bool, blessed::is_same<std::remove_cv<T>, nullptr_t>::value>
    {};
}
#else
namespace blessed
{
    using ::std::is_null_pointer;
}
#endif

#endif
