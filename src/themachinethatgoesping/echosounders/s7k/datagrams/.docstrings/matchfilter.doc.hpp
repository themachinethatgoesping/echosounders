//sourcehash: 1dbf12a5be2c7794ffc83b2c5ad21e32a55b4b85d3e57b7030439385e55a2669

/*
  This file contains docstrings for use in the Python bindings.
  Do not edit! They were automatically extracted by pybind11_mkdoc.

  This is a modified version which allows for more than 8 arguments and includes def-guard
 */

#pragma once

#ifndef __DOCSTRINGS_HPP__
#define __DOCSTRINGS_HPP__

#define MKD_EXPAND(x)                                      x
#define MKD_COUNT(_1, _2, _3, _4, _5, _6, _7, _8, _9, _10, COUNT, ...)  COUNT
#define MKD_VA_SIZE(...)                                   MKD_EXPAND(MKD_COUNT(__VA_ARGS__, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0))
#define MKD_CAT1(a, b)                                     a ## b
#define MKD_CAT2(a, b)                                     MKD_CAT1(a, b)
#define MKD_DOC1(n1)                                       mkd_doc_##n1
#define MKD_DOC2(n1, n2)                                   mkd_doc_##n1##_##n2
#define MKD_DOC3(n1, n2, n3)                               mkd_doc_##n1##_##n2##_##n3
#define MKD_DOC4(n1, n2, n3, n4)                           mkd_doc_##n1##_##n2##_##n3##_##n4
#define MKD_DOC5(n1, n2, n3, n4, n5)                       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5
#define MKD_DOC6(n1, n2, n3, n4, n5, n6)                   mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6
#define MKD_DOC7(n1, n2, n3, n4, n5, n6, n7)               mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7
#define MKD_DOC8(n1, n2, n3, n4, n5, n6, n7, n8)           mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8
#define MKD_DOC9(n1, n2, n3, n4, n5, n6, n7, n8, n9)       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9
#define MKD_DOC10(n1, n2, n3, n4, n5, n6, n7, n8, n9, n10) mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9##_##n10
#define DOC(...)                                           MKD_EXPAND(MKD_EXPAND(MKD_CAT2(MKD_DOC, MKD_VA_SIZE(__VA_ARGS__)))(__VA_ARGS__))

#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif

#endif // __DOCSTRINGS_HPP__
#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif




static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter = R"doc(7k record MatchFilter)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_checksum = R"doc(record checksum (last 4 bytes; see S7KDatagram, debugging only))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_effective_pulse_width = R"doc(effective pulse width after FM compression (s))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_end_frequency = R"doc(stop frequency in Hz)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_operation = R"doc(0 = off, 1 = on)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_ping_number = R"doc(sequential ping number)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_reserved = R"doc(reserved)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_serial_number = R"doc(sonar serial number)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_shading = R"doc(shading value)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_start_frequency = R"doc(start frequency in Hz)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_Content_window_type = R"doc(match filter window type (0-5))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_MatchFilter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_MatchFilter_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_content = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_from_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    check_buffer_is_read_completely: variable for interface
                                     compatibility, does not do    \
                                     anything
                                     \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_from_stream_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_from_stream_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_checksum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_effective_pulse_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_end_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_operation = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_ping_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_serial_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_shading = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_start_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_get_window_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_info_string =
R"doc(                                                                                           \
return an info string using the class __printer__ object
\

Args:
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

Returns:
    std::string
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_print =
R"doc(                                                                                           \
print the object information to the given outpustream
\ \

Args:
    os: output stream, e.g. file stream or std::out or std::cerr
        \
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_read = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_checksum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_effective_pulse_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_end_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_operation = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_ping_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_serial_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_shading = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_start_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_set_window_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_operation = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_operation_off = R"doc(off)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_operation_on = R"doc(on)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_blackmann = R"doc(Blackmann)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_hamming = R"doc(Hamming)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_kaiser = R"doc(Kaiser)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_rectangular = R"doc(rectangular)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_taylor = R"doc(X (Taylor))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_t_window_type_triangular = R"doc(triangular)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_MatchFilter_to_stream = R"doc()doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


