#ifndef BLESSED_STD_TYPE_TRAITS_VARIABLE_TEMPLATES_HPP_
#define BLESSED_STD_TYPE_TRAITS_VARIABLE_TEMPLATES_HPP_

#include <blessed/std/type_traits/is_final.hpp>
#include <blessed/std/type_traits/is_same.hpp>
#include <blessed/std/type_traits/is_null_pointer.hpp>

namespace blessed
{
#if !BLESSED_CXX14
    template <typename T>
    struct is_error_code_enum : public std::false_type {};

    template <typename T>
    struct is_error_condition_enum : public std::false_type {};
#else
    using ::std::is_error_code_enum;
    using ::std::is_error_condition_enum;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_error_code_enum_v = blessed::is_error_code_enum<T>::value;
#else
    using ::std::is_error_code_enum_v;
#endif
    
#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_error_condition_enum_v = blessed::is_error_condition_enum<T>::value;
#else
    using ::std::is_error_condition_enum_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_void_v = std::is_void<T>::value;
#else
    using ::std::is_void_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_null_pointer_v = blessed::is_null_pointer<T>::value;
#else
    using ::std::is_null_pointer_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_integral_v = std::is_integral<T>::value;
#else
    using ::std::is_integral_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_floating_point_v = std::is_floating_point<T>::value;
#else
    uisng ::std::is_floating_point_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_array_v = std::is_array<T>::value;
#else
    using ::std::is_array_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_pointer_v = std::is_pointer<T>::value;
#else
    using ::std::is_pointer_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_lvalue_reference_v = std::is_lvalue_reference<T>::value;
#else
    using ::std::is_lvalue_reference_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_rvalue_reference_v = std::is_rvalue_reference<T>::value;
#else
    using ::std::is_rvalue_reference_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_member_object_pointer_v = std::is_member_object_pointer<T>::value;
#else
    using ::std::is_member_object_pointer_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_member_function_pointer_v = std::is_member_function_pointer<T>::value;
#else
    using ::std::is_member_function_pointer_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_enum_v = std::is_enum<T>::value;
#else
    using ::std::is_enum_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_union_v = std::is_union<T>::value;
#else
    using ::std::is_union_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_class_v = std::is_class<T>::value;
#else
    using ::std::is_class_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_function_v = std::is_function<T>::value;
#else
    using ::std::is_function_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_reference_v = std::is_reference<T>::value;
#else
    using ::std::is_reference_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_arithmetic_v = std::is_arithmetic<T>::value;
#else
    using ::std::is_arithmetic_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_fundamental_v = std::is_fundamental<T>::value;
#else
    using ::std::is_fundamental_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_object_v = std::is_object<T>::value;
#else
    using ::std::is_object_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_scalar_v = std::is_scalar<T>::value;
#else
    using ::std::is_scalar_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_compound_v = std::is_compound<T>::value;
#else
    using ::std::is_compound_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_member_pointer_v = std::is_member_pointer<T>::value;
#else
    using ::std::is_member_pointer_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_const_v = std::is_const<T>::value;
#else
    using ::std::is_const_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_volatile_v = std::is_volatile<T>::value;
#else
    using ::std::is_volatile_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivial_v = std::is_trivial<T>::value;
#else
    using ::std::is_trivial_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_copyable_v = std::is_trivially_copyable<T>::value;
#else
    using ::std::is_trivially_copyable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_standard_layout_v = std::is_standard_layout<T>::value;
#else
    using ::std::is_standard_layout_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_pod_v = std::is_pod<T>::value;
#else
    using ::std::is_pod_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_literal_type_v = std::is_literal_type<T>::value;
#else
    using ::std::is_literal_type_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_empty_v = std::is_empty<T>::value;
#else
    using ::std::is_empty_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_polymorphic_v = std::is_polymorphic<T>::value;
#else
    using ::std::is_polymorphic_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_abstract_v = std::is_abstract<T>::value;
#else
    using ::std::is_abstract_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_final_v = blessed::is_final<T>::value;
#else
    using ::std::is_final_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_signed_v = std::is_signed<T>::value;
#else
    using std::is_signed_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_unsigned_v = std::is_unsigned<T>::value;
#else
    using ::std::is_unsigned_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename... Args>
    inline BLESSED_CONSTEXPR_VALUE bool is_constructible_v = std::is_constructible<T, Args...>::value;
#else
    using ::std::is_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_default_constructible_v = std::is_default_constructible<T>::value;
#else
    using ::std::is_default_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_copy_constructible_v = std::is_copy_constructible<T>::value;
#else
    using ::std::is_copy_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_move_constructible_v = std::is_move_constructible<T>::value;
#else
    using ::std;:is_move_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename U>
    inline BLESSED_CONSTEXPR_VALUE bool is_assignable_v = std::is_assignable<T, U>::value;
#else
    using ::std::is_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_copy_assignable_v = std::is_copy_assignable<T>::value;
#else
    using ::std::is_copy_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_move_assignable_v = std::is_move_assignable<T>::value;
#else
    using ::std::is_move_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_destructible_v = std::is_destructible<T>::value;
#else
    using ::std::is_destructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename... Args>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_constructible_v = std::is_trivially_constructible<T, Args...>::value;
#else
    using ::std::is_trivially_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_default_constructible_v = std::is_trivially_default_constructible<T>::value;
#else
    using ::std::is_trivially_default_constructible_V;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_copy_constructible_v = std::is_trivially_copy_constructible<T>::value;
#else
    using ::std::is_trivially_copy_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_move_constructible_v = std::is_trivially_move_constructible<T>::value;
#else
    using ::std;:is_trivially_move_constructble_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename U>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_assignable_v = std::is_trivially_assignable<T, U>::value;
#else
    using ::std::is_trivially_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_copy_assignable_v = std::is_trivially_copy_assignable<T>::value;
#else
    using ::std::is_trivially_copy_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_move_assignable_v = std::is_trivially_move_assignable<T>::value;
#else
    using ::std::is_trivially_move_assignable_v_;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_trivially_destructible_v = std::is_trivially_destructible<T>::value;
#else
    using ::std::is_trivially_destructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename... Args>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_constructible_v = std::is_nothrow_constructible<T, Args...>::value;
#else
    using ::std::is_nothrow_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_default_constructible_v = std::is_nothrow_default_constructible<T>::value;
#else
    using ::std::is_nothrow_default_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_copy_constructible_v = std::is_nothrow_copy_constructible<T>::value;
#else
    using ::std;:is_nothrow_copy_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_move_constructible_v = std::is_nothrow_move_constructible<T>::value;
#else
    using ::std::is_nothrow_move_constructible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename U>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_assignable_v = std::is_nothrow_assignable<T, U>::value;
#else
    using ::std::is_nothrow_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_copy_assignable_v = std::is_nothrow_copy_assignable<T>::value;
#else
    using ::std::is_nothrow_copy_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_move_assignable_v = std::is_nothrow_move_assignable<T>::value;
#else
    using ::std::is_nowthrow_move_assignable_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool is_nothrow_destructible_v = std::is_nothrow_destructible<T>::value;
#else
    using ::std::is_nothrow_desrtuctible_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE bool has_virtual_destructor_v = std::has_virtual_destructor<T>::value;
#else
    uisng ::std::has_virtual_destructor_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE size_t alignment_of_v = std::alignment_of<T>::value;
#else
    using ::std::alignment_of_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T>
    inline BLESSED_CONSTEXPR_VALUE size_t rank_v = std::rank<T>::value;
#else
    using ::std;:rank_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, unsigned I = 0>
    inline BLESSED_CONSTEXPR_VALUE size_t extent_v = std::extent<T, I>::value;
#else
    using ::std::extend_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename T, typename U>
    inline BLESSED_CONSTEXPR_VALUE bool is_same_v = std::is_same<T, U>::value;
#else   
    using ::std::is_same_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename Base, typename Derived>
    inline BLESSED_CONSTEXPR_VALUE bool is_base_of_v = std::is_base_of<Base, Derived>::value;
#else
    using ::std::is_base_of_v;
#endif

#if !(defined(_cpp_lib_type_trait_variable_templates) && _cpp_lib_type_trait_variable_templates >= 201510L)
    template <typename From, typename To>
    inline BLESSED_CONSTEXPR_VALUE bool is_convertible_v = std::is_convertible<From, To>::value;
#else
    using ::std::is_convertible_v;
#endif

#if BLESSED_CXX14
    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_equal_v = std::ratio_equal<R1, R2>::value;

    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_not_equal_v = std::ratio_not_equal<R1, R2>::value;

    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_less_v = std::ratio_less<R1, R2>::value;

    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_less_equal_v = std::ratio_less_equal<R1, R2>::value;

    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_greater_v = std::ratio_greater<R1, R2>::value;

    template <typename R1, typename R2>
    inline BLESSED_CONSTEXPR_VALUE bool ratio_greater_equal_v = std::ratio_greater_equal<R1, R2>::value;

    template <typename Rep>
    inline BLESSED_CONSTEXPR_VALUE bool treat_as_floating_point_v = std::treat_as_floating_point<Rep>::value;
#endif
}

#endif
