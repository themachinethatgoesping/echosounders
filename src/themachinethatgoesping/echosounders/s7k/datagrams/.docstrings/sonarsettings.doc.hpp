//sourcehash: 409755062148bb065e5f15bab9df9a413bcd186a170d07b42e58f1442d6a077f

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







static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings = R"doc(7k record SonarSettings)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_absorption = R"doc(absorption)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_beamwidth_horizontal = R"doc(transmit -3dB beam width horizontal (rad))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_beamwidth_vertical = R"doc(transmit -3dB beam width vertical (rad))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_checksum = R"doc(record checksum (last 4 bytes; see S7KDatagram, debugging only))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_control_flags = R"doc(control flags bit field (7k DFD Tbl 42))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_depth_maximum = R"doc(bottom detection maximum depth (m))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_depth_minimum = R"doc(bottom detection minimum depth (m))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_focal_point = R"doc(transmit focal point in meters)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_frequency = R"doc(transmit frequency in Hz)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_gain_selection = R"doc(gain selection in dB)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_hydrophone_id = R"doc(receiver hydrophone identifier)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_max_ping_rate = R"doc(maximum ping rate in pings per second)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_multi_ping = R"doc(0 = single ping, else multi-ping seq)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_ping_number = R"doc(sequential ping number)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_ping_period = R"doc(seconds since previous ping)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_power_selection = R"doc(power selection in dB re 1 uPa)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_projector_id = R"doc(transmit projector identifier)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_projector_weighting = R"doc(projector weighting window type (0-2))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_projector_weighting_parameter = R"doc(projector weighting parameter)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_range_maximum = R"doc(bottom detection maximum range (m))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_range_minimum = R"doc(bottom detection minimum range (m))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_range_selection = R"doc(range selection in meters)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_receiver_bandwidth = R"doc(receiver bandwidth in Hz)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_reserved = R"doc(reserved)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_rx_flags = R"doc(receiver flags bit field (7k DFD Tbl 42))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_rx_weighting = R"doc(receiver weighting window type (0-1))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_rx_weighting_parameter = R"doc(receiver weighting parameter)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_rx_width = R"doc(receiver beam width in radians)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_sample_rate = R"doc(sample rate in Hz)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_serial_number = R"doc(sonar serial number)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_sound_velocity = R"doc(sound velocity)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_spreading = R"doc(spreading loss)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_steering_horizontal = R"doc(transmit steering angle horizontal (rad))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_steering_vertical = R"doc(transmit steering angle vertical (rad))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_transmit_flags = R"doc(transmit flags bit field (7k DFD Tbl 42))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_envelope = R"doc(envelope/window type (0-4))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_envelope_parameter = R"doc(envelope parameter)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_mode = R"doc(1-4 (single/multi-ping mode))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_reserved = R"doc(reserved (follows the u16 tx pulse mode))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_type = R"doc(0 = CW, 1 = chirp)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_Content_tx_pulse_width = R"doc(transmit pulse length in seconds)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_SonarSettings = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_SonarSettings_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_content = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_from_binary =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_from_stream_2 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_from_stream_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_absorption = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_beamwidth_horizontal = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_beamwidth_horizontal_in_degrees =
R"doc(Get the transmit -3dB beam width horizontal in degrees (converted from
radians).

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_beamwidth_vertical = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_beamwidth_vertical_in_degrees =
R"doc(Get the transmit -3dB beam width vertical in degrees (converted from
radians).

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_checksum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_control_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_depth_maximum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_depth_minimum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_focal_point = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_gain_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_hydrophone_id = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_max_ping_rate = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_multi_ping = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_ping_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_ping_period = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_power_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_projector_id = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_projector_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_projector_weighting_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_range_maximum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_range_minimum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_range_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_receiver_bandwidth = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_rx_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_rx_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_rx_weighting_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_rx_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_rx_width_in_degrees = R"doc(Get the receiver beam width in degrees (converted from radians).)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_sample_rate = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_serial_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_sound_velocity = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_spreading = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_steering_horizontal = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_steering_horizontal_in_degrees =
R"doc(Get the transmit steering angle horizontal in degrees (converted from
radians).

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_steering_vertical = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_steering_vertical_in_degrees =
R"doc(Get the transmit steering angle vertical in degrees (converted from
radians).

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_transmit_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_tx_pulse_envelope = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_tx_pulse_envelope_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_tx_pulse_mode = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_tx_pulse_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_get_tx_pulse_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_info_string =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_print =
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

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_read = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_absorption = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_beamwidth_horizontal = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_beamwidth_vertical = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_checksum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_control_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_depth_maximum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_depth_minimum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_focal_point = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_frequency = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_gain_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_hydrophone_id = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_max_ping_rate = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_multi_ping = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_ping_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_ping_period = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_power_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_projector_id = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_projector_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_projector_weighting_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_range_maximum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_range_minimum = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_range_selection = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_receiver_bandwidth = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_rx_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_rx_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_rx_weighting_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_rx_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_sample_rate = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_serial_number = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_sound_velocity = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_spreading = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_steering_horizontal = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_steering_vertical = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_transmit_flags = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_tx_pulse_envelope = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_tx_pulse_envelope_parameter = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_tx_pulse_mode = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_tx_pulse_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_set_tx_pulse_width = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_projector_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_projector_weighting_chebychev = R"doc(Chebychev)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_projector_weighting_gauss = R"doc(Gauss)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_projector_weighting_rectangular = R"doc(rectangular)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_rx_weighting = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_rx_weighting_chebychev = R"doc(Chebychev)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_rx_weighting_kaiser = R"doc(Kaiser)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope_hamming = R"doc(Hamming)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope_han = R"doc(Han)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope_rectangular = R"doc(rectangular)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope_tapered_rectangular = R"doc(tapered rectangular)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_envelope_tukey = R"doc(Tukey)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode_multi_ping_2 = R"doc(multi-ping 2)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode_multi_ping_3 = R"doc(multi-ping 3)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode_multi_ping_4 = R"doc(multi-ping 4)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode_single_ping = R"doc(single ping)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_mode_undefined = R"doc(undefined / not set (written by some sonars, e.g. Norbit))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_type = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_type_chirp = R"doc(linear chirp (FM))doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_t_tx_pulse_type_cw = R"doc(CW)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_echosounders_s7k_datagrams_SonarSettings_to_stream = R"doc()doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


