#ifndef inverters_UTILS_HPP
#define inverters_UTILS_HPP

#include <cinttypes>
#include <cstdlib>
#include <cstddef>
#include <vector>
#include <string>

#include "inverters/can-inverters-api.h"

/* START */
#define EPHORUSERROR "EPHORUSERROR"

#define EPHORUSERROR_CONTROL_DISABLED "control_disabled"
#define EPHORUSERROR_LV_SUPPLY "lv_supply"
#define EPHORUSERROR_INVERTER12_DC_UNDERVOLTAGE "inverter12_dc_undervoltage"
#define EPHORUSERROR_INVERTER34_DC_UNDERVOLTAGE "inverter34_dc_undervoltage"
#define EPHORUSERROR_INVERTER12_DC_OVERVOLTAGE "inverter12_dc_overvoltage"
#define EPHORUSERROR_INVERTER34_DC_OVERVOLTAGE "inverter34_dc_overvoltage"
#define EPHORUSERROR_INVERTER1_TIMEOUT_COMM "inverter1_timeout_comm"
#define EPHORUSERROR_INVERTER2_TIMEOUT_COMM "inverter2_timeout_comm"
#define EPHORUSERROR_INVERTER3_TIMEOUT_COMM "inverter3_timeout_comm"
#define EPHORUSERROR_INVERTER4_TIMEOUT_COMM "inverter4_timeout_comm"
#define EPHORUSERROR_INVERTER1_DISABLE_UNDER_LOAD "inverter1_disable_under_load"
#define EPHORUSERROR_INVERTER2_DISABLE_UNDER_LOAD "inverter2_disable_under_load"
#define EPHORUSERROR_INVERTER3_DISABLE_UNDER_LOAD "inverter3_disable_under_load"
#define EPHORUSERROR_INVERTER4_DISABLE_UNDER_LOAD "inverter4_disable_under_load"
#define EPHORUSERROR_INVERTER1_POSITION_SENSOR "inverter1_position_sensor"
#define EPHORUSERROR_INVERTER2_POSITION_SENSOR "inverter2_position_sensor"
#define EPHORUSERROR_INVERTER3_POSITION_SENSOR "inverter3_position_sensor"
#define EPHORUSERROR_INVERTER4_POSITION_SENSOR "inverter4_position_sensor"
#define EPHORUSERROR_INVERTER1_MOTORTEMPERATURE "inverter1_motortemperature"
#define EPHORUSERROR_INVERTER2_MOTORTEMPERATURE "inverter2_motortemperature"
#define EPHORUSERROR_INVERTER3_MOTORTEMPERATURE "inverter3_motortemperature"
#define EPHORUSERROR_INVERTER4_MOTORTEMPERATURE "inverter4_motortemperature"
#define EPHORUSERROR_INVERTER1_OVERTEMPERATURE "inverter1_overtemperature"
#define EPHORUSERROR_INVERTER2_OVERTEMPERATURE "inverter2_overtemperature"
#define EPHORUSERROR_INVERTER3_OVERTEMPERATURE "inverter3_overtemperature"
#define EPHORUSERROR_INVERTER4_OVERTEMPERATURE "inverter4_overtemperature"
#define EPHORUSERROR_INVERTER1_OVERSPEED "inverter1_overspeed"
#define EPHORUSERROR_INVERTER2_OVERSPEED "inverter2_overspeed"
#define EPHORUSERROR_INVERTER3_OVERSPEED "inverter3_overspeed"
#define EPHORUSERROR_INVERTER4_OVERSPEED "inverter4_overspeed"
#define EPHORUSERROR_INVERTER1_CONTROL_ERROR "inverter1_control_error"
#define EPHORUSERROR_INVERTER2_CONTROL_ERROR "inverter2_control_error"
#define EPHORUSERROR_INVERTER3_CONTROL_ERROR "inverter3_control_error"
#define EPHORUSERROR_INVERTER4_CONTROL_ERROR "inverter4_control_error"
#define EPHORUSERROR_INVERTER1_OVERCURRENT "inverter1_overcurrent"
#define EPHORUSERROR_INVERTER2_OVERCURRENT "inverter2_overcurrent"
#define EPHORUSERROR_INVERTER3_OVERCURRENT "inverter3_overcurrent"
#define EPHORUSERROR_INVERTER4_OVERCURRENT "inverter4_overcurrent"
#define EPHORUSERROR_INVERTER1_SHORT_CIRCUIT "inverter1_short_circuit"
#define EPHORUSERROR_INVERTER2_SHORT_CIRCUIT "inverter2_short_circuit"
#define EPHORUSERROR_INVERTER3_SHORT_CIRCUIT "inverter3_short_circuit"
#define EPHORUSERROR_INVERTER4_SHORT_CIRCUIT "inverter4_short_circuit"
#define EPHORUSERROR_INVERTER1_SUM_PHASE_CURRENTS "inverter1_sum_phase_currents"
#define EPHORUSERROR_INVERTER2_SUM_PHASE_CURRENTS "inverter2_sum_phase_currents"
#define EPHORUSERROR_INVERTER3_SUM_PHASE_CURRENTS "inverter3_sum_phase_currents"
#define EPHORUSERROR_INVERTER4_SUM_PHASE_CURRENTS "inverter4_sum_phase_currents"
#define EPHORUSERROR_INVERTER1_INTERNAL_FAULT "inverter1_internal_fault"
#define EPHORUSERROR_INVERTER2_INTERNAL_FAULT "inverter2_internal_fault"
#define EPHORUSERROR_INVERTER3_INTERNAL_FAULT "inverter3_internal_fault"
#define EPHORUSERROR_INVERTER4_INTERNAL_FAULT "inverter4_internal_fault"
/* END */

/* START */
#define EPHORUSINVERTER4TELEMETRYB "EPHORUSINVERTER4TELEMETRYB"

#define EPHORUSINVERTER4TELEMETRYB_ID_SETPOINT "id_setpoint"
#define EPHORUSINVERTER4TELEMETRYB_ID_ACTUAL "id_actual"
#define EPHORUSINVERTER4TELEMETRYB_IQ_SETPOINT "iq_setpoint"
#define EPHORUSINVERTER4TELEMETRYB_IQ_ACTUAL "iq_actual"
#define EPHORUSINVERTER4TELEMETRYB_SPEED_ACTUAL "speed_actual"
/* END */

/* START */
#define EPHORUSINVERTER3TELEMETRYB "EPHORUSINVERTER3TELEMETRYB"

#define EPHORUSINVERTER3TELEMETRYB_ID_SETPOINT "id_setpoint"
#define EPHORUSINVERTER3TELEMETRYB_ID_ACTUAL "id_actual"
#define EPHORUSINVERTER3TELEMETRYB_IQ_SETPOINT "iq_setpoint"
#define EPHORUSINVERTER3TELEMETRYB_IQ_ACTUAL "iq_actual"
#define EPHORUSINVERTER3TELEMETRYB_SPEED_ACTUAL "speed_actual"
/* END */

/* START */
#define EPHORUSINVERTER2TELEMETRYB "EPHORUSINVERTER2TELEMETRYB"

#define EPHORUSINVERTER2TELEMETRYB_ID_SETPOINT "id_setpoint"
#define EPHORUSINVERTER2TELEMETRYB_ID_ACTUAL "id_actual"
#define EPHORUSINVERTER2TELEMETRYB_IQ_SETPOINT "iq_setpoint"
#define EPHORUSINVERTER2TELEMETRYB_IQ_ACTUAL "iq_actual"
#define EPHORUSINVERTER2TELEMETRYB_SPEED_ACTUAL "speed_actual"
/* END */

/* START */
#define EPHORUSINVERTER4TELEMETRYA "EPHORUSINVERTER4TELEMETRYA"

#define EPHORUSINVERTER4TELEMETRYA_INVERTER_STATE "inverter_state"
#define EPHORUSINVERTER4TELEMETRYA_INVERTER_READY "inverter_ready"
#define EPHORUSINVERTER4TELEMETRYA_DERATING_INDICATION "derating_indication"
#define EPHORUSINVERTER4TELEMETRYA_DERATING_CURRENT "derating_current"
#define EPHORUSINVERTER4TELEMETRYA_TORQUE_ACTUAL "torque_actual"
#define EPHORUSINVERTER4TELEMETRYA_TORQUE_SETPOINT "torque_setpoint"
#define EPHORUSINVERTER4TELEMETRYA_TEMPERATURE_MOTOR "temperature_motor"
#define EPHORUSINVERTER4TELEMETRYA_TEMPERATURE_POWER_SWITCHES "temperature_power_switches"
/* END */

/* START */
#define EPHORUSINVERTER3TELEMETRYA "EPHORUSINVERTER3TELEMETRYA"

#define EPHORUSINVERTER3TELEMETRYA_INVERTER_STATE "inverter_state"
#define EPHORUSINVERTER3TELEMETRYA_INVERTER_READY "inverter_ready"
#define EPHORUSINVERTER3TELEMETRYA_DERATING_INDICATION "derating_indication"
#define EPHORUSINVERTER3TELEMETRYA_DERATING_CURRENT "derating_current"
#define EPHORUSINVERTER3TELEMETRYA_TORQUE_ACTUAL "torque_actual"
#define EPHORUSINVERTER3TELEMETRYA_TORQUE_SETPOINT "torque_setpoint"
#define EPHORUSINVERTER3TELEMETRYA_TEMPERATURE_MOTOR "temperature_motor"
#define EPHORUSINVERTER3TELEMETRYA_TEMPERATURE_POWER_SWITCHES "temperature_power_switches"
/* END */

/* START */
#define EPHORUSINVERTER2TELEMETRYA "EPHORUSINVERTER2TELEMETRYA"

#define EPHORUSINVERTER2TELEMETRYA_INVERTER_STATE "inverter_state"
#define EPHORUSINVERTER2TELEMETRYA_INVERTER_READY "inverter_ready"
#define EPHORUSINVERTER2TELEMETRYA_DERATING_INDICATION "derating_indication"
#define EPHORUSINVERTER2TELEMETRYA_DERATING_CURRENT "derating_current"
#define EPHORUSINVERTER2TELEMETRYA_TORQUE_ACTUAL "torque_actual"
#define EPHORUSINVERTER2TELEMETRYA_TORQUE_SETPOINT "torque_setpoint"
#define EPHORUSINVERTER2TELEMETRYA_TEMPERATURE_MOTOR "temperature_motor"
#define EPHORUSINVERTER2TELEMETRYA_TEMPERATURE_POWER_SWITCHES "temperature_power_switches"
/* END */

/* START */
#define EPHORUSTELEMETRY "EPHORUSTELEMETRY"

#define EPHORUSTELEMETRY_DC_LINK_VOLTAGE12_ACTUAL "dc_link_voltage12_actual"
#define EPHORUSTELEMETRY_DC_LINK_VOLTAGE34_ACTUAL "dc_link_voltage34_actual"
#define EPHORUSTELEMETRY_SWITCHING_FREQUENCY "switching_frequency"
#define EPHORUSTELEMETRY_DC_LINK_GOOD12 "dc_link_good12"
#define EPHORUSTELEMETRY_DC_LINK_GOOD34 "dc_link_good34"
#define EPHORUSTELEMETRY_MIRROR_CONTROL_ENABLE "mirror_control_enable"
#define EPHORUSTELEMETRY_MIRROR_CONTROL_DISABLE "mirror_control_disable"
/* END */

/* START */
#define EPHORUSINVERTER1TELEMETRYB "EPHORUSINVERTER1TELEMETRYB"

#define EPHORUSINVERTER1TELEMETRYB_ID_SETPOINT "id_setpoint"
#define EPHORUSINVERTER1TELEMETRYB_ID_ACTUAL "id_actual"
#define EPHORUSINVERTER1TELEMETRYB_IQ_SETPOINT "iq_setpoint"
#define EPHORUSINVERTER1TELEMETRYB_IQ_ACTUAL "iq_actual"
#define EPHORUSINVERTER1TELEMETRYB_SPEED_ACTUAL "speed_actual"
/* END */

/* START */
#define EPHORUSINVERTER1TELEMETRYA "EPHORUSINVERTER1TELEMETRYA"

#define EPHORUSINVERTER1TELEMETRYA_INVERTER_STATE "inverter_state"
#define EPHORUSINVERTER1TELEMETRYA_INVERTER_READY "inverter_ready"
#define EPHORUSINVERTER1TELEMETRYA_DERATING_INDICATION "derating_indication"
#define EPHORUSINVERTER1TELEMETRYA_DERATING_CURRENT "derating_current"
#define EPHORUSINVERTER1TELEMETRYA_TORQUE_ACTUAL "torque_actual"
#define EPHORUSINVERTER1TELEMETRYA_TORQUE_SETPOINT "torque_setpoint"
#define EPHORUSINVERTER1TELEMETRYA_TEMPERATURE_MOTOR "temperature_motor"
#define EPHORUSINVERTER1TELEMETRYA_TEMPERATURE_POWER_SWITCHES "temperature_power_switches"
/* END */

/* START */
#define EPHORUSINVERTER4SETPOINTS "EPHORUSINVERTER4SETPOINTS"

#define EPHORUSINVERTER4SETPOINTS_ENABLE_INVERTER "enable_inverter"
#define EPHORUSINVERTER4SETPOINTS_RESET_ERROR "reset_error"
#define EPHORUSINVERTER4SETPOINTS_ASC_ALLOWED "asc_allowed"
#define EPHORUSINVERTER4SETPOINTS_CURRENT_CONTROL "current_control"
#define EPHORUSINVERTER4SETPOINTS_ACK_ERR "ack_err"
#define EPHORUSINVERTER4SETPOINTS_SPEED_SETPOINT "speed_setpoint"
#define EPHORUSINVERTER4SETPOINTS_TORQUE_LIMIT_POSITIVE "torque_limit_positive"
#define EPHORUSINVERTER4SETPOINTS_TORQUE_LIMIT_NEGATIVE "torque_limit_negative"
/* END */

/* START */
#define EPHORUSINVERTER3SETPOINTS "EPHORUSINVERTER3SETPOINTS"

#define EPHORUSINVERTER3SETPOINTS_ENABLE_INVERTER "enable_inverter"
#define EPHORUSINVERTER3SETPOINTS_RESET_ERROR "reset_error"
#define EPHORUSINVERTER3SETPOINTS_ASC_ALLOWED "asc_allowed"
#define EPHORUSINVERTER3SETPOINTS_CURRENT_CONTROL "current_control"
#define EPHORUSINVERTER3SETPOINTS_ACK_ERR "ack_err"
#define EPHORUSINVERTER3SETPOINTS_SPEED_SETPOINT "speed_setpoint"
#define EPHORUSINVERTER3SETPOINTS_TORQUE_LIMIT_POSITIVE "torque_limit_positive"
#define EPHORUSINVERTER3SETPOINTS_TORQUE_LIMIT_NEGATIVE "torque_limit_negative"
/* END */

/* START */
#define EPHORUSINVERTER2SETPOINTS "EPHORUSINVERTER2SETPOINTS"

#define EPHORUSINVERTER2SETPOINTS_ENABLE_INVERTER "enable_inverter"
#define EPHORUSINVERTER2SETPOINTS_RESET_ERROR "reset_error"
#define EPHORUSINVERTER2SETPOINTS_ASC_ALLOWED "asc_allowed"
#define EPHORUSINVERTER2SETPOINTS_CURRENT_CONTROL "current_control"
#define EPHORUSINVERTER2SETPOINTS_ACK_ERR "ack_err"
#define EPHORUSINVERTER2SETPOINTS_SPEED_SETPOINT "speed_setpoint"
#define EPHORUSINVERTER2SETPOINTS_TORQUE_LIMIT_POSITIVE "torque_limit_positive"
#define EPHORUSINVERTER2SETPOINTS_TORQUE_LIMIT_NEGATIVE "torque_limit_negative"
/* END */

/* START */
#define EPHORUSINVERTER1SETPOINTS "EPHORUSINVERTER1SETPOINTS"

#define EPHORUSINVERTER1SETPOINTS_ENABLE_INVERTER "enable_inverter"
#define EPHORUSINVERTER1SETPOINTS_RESET_ERROR "reset_error"
#define EPHORUSINVERTER1SETPOINTS_ASC_ALLOWED "asc_allowed"
#define EPHORUSINVERTER1SETPOINTS_CURRENT_CONTROL "current_control"
#define EPHORUSINVERTER1SETPOINTS_ACK_ERR "ack_err"
#define EPHORUSINVERTER1SETPOINTS_SPEED_SETPOINT "speed_setpoint"
#define EPHORUSINVERTER1SETPOINTS_TORQUE_LIMIT_POSITIVE "torque_limit_positive"
#define EPHORUSINVERTER1SETPOINTS_TORQUE_LIMIT_NEGATIVE "torque_limit_negative"
/* END */

/* START CANLIB UNKNOWN */
#define CANLIB_UNKNOWN "CANLIB_UNKNOWN"
/* END CANLIB UNKNOWN */

/* START TIMESTAMP */
#define TIMESTAMP "timestamp"
/* END TIMESTAMP */

/* START MUX MESSAGES ID */
/* END MUX MESSAGES ID */
enum inverters_types_id {

    e_inverters_float = -2,
    e_inverters_int16_t,

    e_inverters_ephoruserror_control_disabled,
    e_inverters_ephoruserror_lv_supply,
    e_inverters_ephoruserror_inverter12_dc_undervoltage,
    e_inverters_ephoruserror_inverter34_dc_undervoltage,
    e_inverters_ephoruserror_inverter12_dc_overvoltage,
    e_inverters_ephoruserror_inverter34_dc_overvoltage,
    e_inverters_ephoruserror_inverter1_timeout_comm,
    e_inverters_ephoruserror_inverter2_timeout_comm,
    e_inverters_ephoruserror_inverter3_timeout_comm,
    e_inverters_ephoruserror_inverter4_timeout_comm,
    e_inverters_ephoruserror_inverter1_disable_under_load,
    e_inverters_ephoruserror_inverter2_disable_under_load,
    e_inverters_ephoruserror_inverter3_disable_under_load,
    e_inverters_ephoruserror_inverter4_disable_under_load,
    e_inverters_ephoruserror_inverter1_position_sensor,
    e_inverters_ephoruserror_inverter2_position_sensor,
    e_inverters_ephoruserror_inverter3_position_sensor,
    e_inverters_ephoruserror_inverter4_position_sensor,
    e_inverters_ephoruserror_inverter1_motortemperature,
    e_inverters_ephoruserror_inverter2_motortemperature,
    e_inverters_ephoruserror_inverter3_motortemperature,
    e_inverters_ephoruserror_inverter4_motortemperature,
    e_inverters_ephoruserror_inverter1_overtemperature,
    e_inverters_ephoruserror_inverter2_overtemperature,
    e_inverters_ephoruserror_inverter3_overtemperature,
    e_inverters_ephoruserror_inverter4_overtemperature,
    e_inverters_ephoruserror_inverter1_overspeed,
    e_inverters_ephoruserror_inverter2_overspeed,
    e_inverters_ephoruserror_inverter3_overspeed,
    e_inverters_ephoruserror_inverter4_overspeed,
    e_inverters_ephoruserror_inverter1_control_error,
    e_inverters_ephoruserror_inverter2_control_error,
    e_inverters_ephoruserror_inverter3_control_error,
    e_inverters_ephoruserror_inverter4_control_error,
    e_inverters_ephoruserror_inverter1_overcurrent,
    e_inverters_ephoruserror_inverter2_overcurrent,
    e_inverters_ephoruserror_inverter3_overcurrent,
    e_inverters_ephoruserror_inverter4_overcurrent,
    e_inverters_ephoruserror_inverter1_short_circuit,
    e_inverters_ephoruserror_inverter2_short_circuit,
    e_inverters_ephoruserror_inverter3_short_circuit,
    e_inverters_ephoruserror_inverter4_short_circuit,
    e_inverters_ephoruserror_inverter1_sum_phase_currents,
    e_inverters_ephoruserror_inverter2_sum_phase_currents,
    e_inverters_ephoruserror_inverter3_sum_phase_currents,
    e_inverters_ephoruserror_inverter4_sum_phase_currents,
    e_inverters_ephoruserror_inverter1_internal_fault,
    e_inverters_ephoruserror_inverter2_internal_fault,
    e_inverters_ephoruserror_inverter3_internal_fault,
    e_inverters_ephoruserror_inverter4_internal_fault,
    e_inverters_ephorusinverter4telemetrya_inverter_state,
    e_inverters_ephorusinverter4telemetrya_inverter_ready,
    e_inverters_ephorusinverter4telemetrya_derating_indication,
    e_inverters_ephorusinverter3telemetrya_inverter_state,
    e_inverters_ephorusinverter3telemetrya_inverter_ready,
    e_inverters_ephorusinverter3telemetrya_derating_indication,
    e_inverters_ephorusinverter2telemetrya_inverter_state,
    e_inverters_ephorusinverter2telemetrya_inverter_ready,
    e_inverters_ephorusinverter2telemetrya_derating_indication,
    e_inverters_ephorustelemetry_dc_link_good12,
    e_inverters_ephorustelemetry_dc_link_good34,
    e_inverters_ephorustelemetry_mirror_control_enable,
    e_inverters_ephorustelemetry_mirror_control_disable,
    e_inverters_ephorusinverter1telemetrya_inverter_state,
    e_inverters_ephorusinverter1telemetrya_inverter_ready,
    e_inverters_ephorusinverter1telemetrya_derating_indication,
    e_inverters_ephorusinverter4setpoints_enable_inverter,
    e_inverters_ephorusinverter4setpoints_reset_error,
    e_inverters_ephorusinverter4setpoints_asc_allowed,
    e_inverters_ephorusinverter4setpoints_current_control,
    e_inverters_ephorusinverter4setpoints_ack_err,
    e_inverters_ephorusinverter3setpoints_enable_inverter,
    e_inverters_ephorusinverter3setpoints_reset_error,
    e_inverters_ephorusinverter3setpoints_asc_allowed,
    e_inverters_ephorusinverter3setpoints_current_control,
    e_inverters_ephorusinverter3setpoints_ack_err,
    e_inverters_ephorusinverter2setpoints_enable_inverter,
    e_inverters_ephorusinverter2setpoints_reset_error,
    e_inverters_ephorusinverter2setpoints_asc_allowed,
    e_inverters_ephorusinverter2setpoints_current_control,
    e_inverters_ephorusinverter2setpoints_ack_err,
    e_inverters_ephorusinverter1setpoints_enable_inverter,
    e_inverters_ephorusinverter1setpoints_reset_error,
    e_inverters_ephorusinverter1setpoints_asc_allowed,
    e_inverters_ephorusinverter1setpoints_current_control,
    e_inverters_ephorusinverter1setpoints_ack_err
};

/**
 * @brief get the name of the signals in the message
 * 
 * @param[in] id message id
 * @param[out] v array of strings containing the name of the signals
 * @param[in] fields_size maximum size of v
 * @param[in] string_size maximum size of v[i]
 * 
 * @return 0 if ok 1 otherwise
*/
int inverters_fields_string_from_id(enum CanInvertersMessageFrameId id, char **v, size_t fields_size, size_t string_size);

/**
 * @brief get the fields of an enum given the id of the enum (get the id from fields_types_from_id)
 * 
 * @param[in] enum_id the id of the enum, you can get it from fields_types_from_id
 * @param[out] v array of strings containing the enum fields
 * @param[in] fields_size maximum size of v
 * @param[in] string_size maximum size of v[i]
 * 
 * @return 0 if ok 1 otherwise
*/
int inverters_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size);

/**
 * @brief serialize to a data pointer from a message id
 * 
 * @param[in] id message id
 * @param[in] s string containing the data to serialize (comma separated)
 * @param[out] data pointer to the serialized data
 * @param[out] size size of the message
 * 
 * @return Size of packed data, or negative error code.
*/
int inverters_serialize_from_string(enum CanInvertersMessageFrameId id, char *s, uint8_t *data, size_t *size);

/**
 * @brief get the number of signals in the message
 * 
 * @param[in] id the id of the message
 * 
 * @return return the number of the signals
*/
int inverters_n_fields_from_id(CanInvertersMessageFrameId id);

/**
 * @brief get the types of the signals in the message
 * 
 * @param[in] id the id of the message
 * @param[out] fields_types fields_types[i] contains the type id of the signal i (must be already allocated)
 * @param[in] fields_types_size max size of fields_types
 * 
 * @return the number of types set, 0 if the id is invalid or fields_types_size is too small
*/
int inverters_fields_types_from_id(enum CanInvertersMessageFrameId id, int *fields_types, int fields_types_size);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * @param[out] v array of strings containing the enum fields
 * 
 * @return the number of fields or 0 if the signal is not an enum
*/
int inverters_enum_fields_from_name(const char *msg_name, const char *sgn_name, char **v);
/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_control_disabled_enum_to_string(enum CanInvertersEphoruserrorControlDisabled value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_lv_supply_enum_to_string(enum CanInvertersEphoruserrorLvSupply value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter12_dc_undervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12DcUndervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter34_dc_undervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34DcUndervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter12_dc_overvoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12DcOvervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter34_dc_overvoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34DcOvervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter1TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter2TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter3TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_timeout_comm_enum_to_string(enum CanInvertersEphoruserrorInverter4TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter1DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter2DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter3DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_disable_under_load_enum_to_string(enum CanInvertersEphoruserrorInverter4DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter1PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter2PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter3PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_position_sensor_enum_to_string(enum CanInvertersEphoruserrorInverter4PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter1Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter2Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter3Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter4Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter1ControlError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter2ControlError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter3ControlError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_control_error_enum_to_string(enum CanInvertersEphoruserrorInverter4ControlError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter1Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter2Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter3Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter4Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter1ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter2ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter3ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_short_circuit_enum_to_string(enum CanInvertersEphoruserrorInverter4ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter1SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter2SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter3SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_sum_phase_currents_enum_to_string(enum CanInvertersEphoruserrorInverter4SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter1InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter2InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter3InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4_internal_fault_enum_to_string(enum CanInvertersEphoruserrorInverter4InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterState value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterReady value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter4telemetryaDeratingIndication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterState value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterReady value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter3telemetryaDeratingIndication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterState value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterReady value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter2telemetryaDeratingIndication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_dc_link_good12_enum_to_string(enum CanInvertersEphorustelemetryDcLinkGood12 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_dc_link_good34_enum_to_string(enum CanInvertersEphorustelemetryDcLinkGood34 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_mirror_control_enable_enum_to_string(enum CanInvertersEphorustelemetryMirrorControlEnable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_mirror_control_disable_enum_to_string(enum CanInvertersEphorustelemetryMirrorControlDisable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_inverter_state_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterState value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_inverter_ready_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterReady value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_derating_indication_enum_to_string(enum CanInvertersEphorusinverter1telemetryaDeratingIndication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter4setpointsEnableInverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter4setpointsResetError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter4setpointsAscAllowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter4setpointsCurrentControl value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter4setpointsAckErr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter3setpointsEnableInverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter3setpointsResetError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter3setpointsAscAllowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter3setpointsCurrentControl value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter3setpointsAckErr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter2setpointsEnableInverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter2setpointsResetError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter2setpointsAscAllowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter2setpointsCurrentControl value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter2setpointsAckErr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_enable_inverter_enum_to_string(enum CanInvertersEphorusinverter1setpointsEnableInverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_reset_error_enum_to_string(enum CanInvertersEphorusinverter1setpointsResetError value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_asc_allowed_enum_to_string(enum CanInvertersEphorusinverter1setpointsAscAllowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_current_control_enum_to_string(enum CanInvertersEphorusinverter1setpointsCurrentControl value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_ack_err_enum_to_string(enum CanInvertersEphorusinverter1setpointsAckErr value, char *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_to_string(struct CanInvertersEphoruserror *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_to_string_file(struct CanInvertersEphoruserror *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetryb_to_string(struct CanInvertersEphorusinverter4telemetryb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetryb_to_string_file(struct CanInvertersEphorusinverter4telemetryb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetryb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetryb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetryb_to_string(struct CanInvertersEphorusinverter3telemetryb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetryb_to_string_file(struct CanInvertersEphorusinverter3telemetryb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetryb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetryb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetryb_to_string(struct CanInvertersEphorusinverter2telemetryb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetryb_to_string_file(struct CanInvertersEphorusinverter2telemetryb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetryb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetryb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_to_string(struct CanInvertersEphorusinverter4telemetrya *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_to_string_file(struct CanInvertersEphorusinverter4telemetrya *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_to_string(struct CanInvertersEphorusinverter3telemetrya *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_to_string_file(struct CanInvertersEphorusinverter3telemetrya *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_to_string(struct CanInvertersEphorusinverter2telemetrya *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_to_string_file(struct CanInvertersEphorusinverter2telemetrya *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_to_string(struct CanInvertersEphorustelemetry *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_to_string_file(struct CanInvertersEphorustelemetry *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetryb_to_string(struct CanInvertersEphorusinverter1telemetryb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetryb_to_string_file(struct CanInvertersEphorusinverter1telemetryb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetryb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetryb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_to_string(struct CanInvertersEphorusinverter1telemetrya *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_to_string_file(struct CanInvertersEphorusinverter1telemetrya *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_to_string(struct CanInvertersEphorusinverter4setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_to_string_file(struct CanInvertersEphorusinverter4setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_to_string(struct CanInvertersEphorusinverter3setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_to_string_file(struct CanInvertersEphorusinverter3setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_to_string(struct CanInvertersEphorusinverter2setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_to_string_file(struct CanInvertersEphorusinverter2setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_to_string(struct CanInvertersEphorusinverter1setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_to_string_file(struct CanInvertersEphorusinverter1setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_to_string_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessage *messages, char *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int inverters_to_string_file_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessage *messages, FILE *buffer);

/*!
 * \brief put signal names of messages in a string given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_fields_from_id(enum CanInvertersMessageFrameId message_id, char *buffer);

/*!
 * \brief put signal names of messages in a file given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int inverters_fields_file_from_id(enum CanInvertersMessageFrameId message_id, FILE *buffer);

int inverters_message_name_from_id(enum CanInvertersMessageFrameId message_id, char *buffer);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] id: the id value to be checked 
 * 
 * @return true if id is valid, false otherwise 
*/
bool inverters_id_is_message(enum CanInvertersMessageFrameId id);

/**
 * @brief get the fields of a message that are enums
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> inverters_enum_fields_from_message(const std::string &msg_name);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> inverters_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name);

#endif // inverters_UTILS_HPP