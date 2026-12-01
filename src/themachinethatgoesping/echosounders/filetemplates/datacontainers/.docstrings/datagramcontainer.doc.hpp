//sourcehash: 7339a1d154a14deaefba785b9bb9febf3c7fa1259bd8fc2e33823a96f7c7e678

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


static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_DatagramContainer = R"doc(Construct a new empty DatagramContainer object)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_DatagramContainer_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_add_datagram_info = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_add_datagram_infos = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_at = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_count_datagrams_per_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_count_datagrams_per_type_as_string =
R"doc(Like count_datagrams_per_type, but the keys are the datagram-
identifier strings (4-char code or decimal record number). Robust
against record types that are not named enum members (which cannot be
represented as a Python enum), so it never fails when a file contains
an unknown/proprietary record type.

Returns:
    std::map<std::string, size_t>

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_datagram_infos = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_find_datagram_types = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_find_datagram_types_as_string =
R"doc(Like find_datagram_types, but returns the datagram-identifier strings.
Robust against unknown/proprietary record types (see
count_datagrams_per_type_as_string).

Returns:
    std::vector<std::string>

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_get_datagram_infos = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_get_sorted_by_time = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_info_string =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_name = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_operator_call = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_operator_call_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_operator_call_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_print =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_pyindexer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_reversed = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_set_datagram_infos = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_size = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_split_by_time_diff =
R"doc(Split the data if the time difference between two subsequent datagrams
is larger than arg Note: for this function to make sense the data
should be sorted_in_time

Args:
    max_time_diff_seconds:: maximum time difference between two
                            subsequent datagrams in seconds

Returns:
    std::vector<DatagramContainer>

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datacontainers_DatagramContainer_timeinfo =
R"doc(Compute some time statistics for the datagram_infos in the container
The is_sorted variable is interpreted as follos:
- 1: the datagram_infos are sorted by time (ascending) - 0: the
  datagram_infos are not sorted by time - -1: the datagram_infos are
  sorted by time (descending)

Returns:
    std::tuple<min_timestamp, max_timestamp, is_sorted()>

)doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


