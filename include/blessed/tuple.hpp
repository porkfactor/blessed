#ifndef BLESSED_TUPLE_HPP_
#define BLESSED_TUPLE_HPP_

#include <blessed/blessed.hpp>
#include <tuple>

namespace blessed
{
#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE size_t tuple_size_v = std::tuple_size<T>::value;
#else
    using ::std::tuple_size_v;
#endif
}

#endif
