//sourcehash: 8151345adb1ffe01d36c9f58ffc190acccab2e46b3ed3c9a3bd4f2e4f753d63b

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


static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime = R"doc(Clock datagrams)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_IOpRuntime = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_IOpRuntime_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_bytes_content = R"doc(bytes of the datagram body)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_bytes_datagram_check = R"doc(Each datagram ends with the size of the datagram for integrity check)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_decode_runtime_txt =
R"doc(Decode a runtime_txt string into a key-value map (static version)

Args:
    runtime_txt: The runtime parameter text to decode

Returns:
    std::map<std::string, std::string> Map of parameter names to
    values

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_from_binary =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_from_stream_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_from_stream_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_bytes_content = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_bytes_datagram_check = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_info = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_runtime_txt = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_runtime_txt_decoded =
R"doc(Decode the runtime_txt string into a key-value map

This function parses the KMALL operator runtime parameter text format.
The format contains newline-separated sections with key: value pairs.

Returns:
    std::map<std::string, std::string> Map of parameter names to
    values

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_runtime_txt_key_info =
R"doc(Get human-readable explanation for a runtime_txt key

Args:
    key: The key to look up

Returns:
    std::string Human-readable explanation, or "Unknown key" if not
    found

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_runtime_txt_key_infos =
R"doc(Get all known runtime_txt key explanations

Returns:
    const std::map<std::string, std::string>& Map of keys to their
    explanations

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_get_status = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_hash_content_only =
R"doc(Hash the content of the IOpRuntime datagram (excluding header
timestamp)

Returns:
    xxh::hash_t<64> 64-bit hash value

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_info = R"doc(Information. For future use.)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_info_string =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_print =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_read = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_runtime_txt = R"doc(Runtime parameters as text format.)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_set_info = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_set_runtime_txt = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_set_status = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_status = R"doc(Status. For future use.)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_IOpRuntime_to_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_kmall_datagrams_hash_value =
R"doc(Provide a boost hash function for IOpRuntime
- Note: this is needed to use IOpRuntime as boost::flyweight -
  IMPORTANT: this hash function only uses the content of the
  IOpRuntime for hashing
(not information from header e.g. timestamp, etc.)

Args:
    data: 

Returns:
    std::size_t

)doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


