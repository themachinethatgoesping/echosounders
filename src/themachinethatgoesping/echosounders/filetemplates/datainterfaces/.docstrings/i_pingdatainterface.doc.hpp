//sourcehash: 71c53910ec6aedeb10ef665605ec062e40b53a4571cd946e53b419172ee9cb3c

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


static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_I_PingDataInterface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_add_file_interface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_configuration_data_interface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_configuration_data_interface_const = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_environment_data_interface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_environment_data_interface_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_environment_data_interface_const = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_get_channel_ids = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_get_pings = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_get_pings_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_info_string =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_init_from_file = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_navigation_data_interface = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_navigation_data_interface_const = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_ping_container = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_ping_container_by_channel = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_print =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_filetemplates_datainterfaces_I_PingDataInterface_printer = R"doc()doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


