#ifndef primary_UTILS_HPP
#define primary_UTILS_HPP

#include <cinttypes>
#include <cstdlib>
#include <cstddef>
#include <vector>
#include <string>

#include <primary/can-primary-api.h>

/* START */
#define TELEMETRY_VERSION "TELEMETRY_VERSION"

#define TELEMETRY_VERSION_BUILDTIME_S "buildtime_s"
#define TELEMETRY_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define TELEMETRY_STATUS "TELEMETRY_STATUS"

#define TELEMETRY_STATUS_NAME "name"
/* END */

/* START */
#define ECU_VERSION "ECU_VERSION"

#define ECU_VERSION_BUILDTIME_S "buildtime_s"
#define ECU_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define ECU_STATUS "ECU_STATUS"

#define ECU_STATUS_NAME "name"
/* END */

/* START */
#define ECU_SET_HV_BMS_STATUS "ECU_SET_HV_BMS_STATUS"

#define ECU_SET_HV_BMS_STATUS_TARGETSTATUS "targetstatus"
/* END */

/* START */
#define PEDALS_VERSION "PEDALS_VERSION"

#define PEDALS_VERSION_BUILDTIME_S "buildtime_s"
#define PEDALS_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define PEDALS_STATUS "PEDALS_STATUS"

#define PEDALS_STATUS_NAME "name"
/* END */

/* START */
#define PEDALS_APPS "PEDALS_APPS"

#define PEDALS_APPS_TRAVELFIRST_PCT "travelfirst_pct"
#define PEDALS_APPS_TRAVELSECOND_PCT "travelsecond_pct"
#define PEDALS_APPS_TRAVELTHIRD_PCT "travelthird_pct"
/* END */

/* START */
#define PEDALS_THROTTLE "PEDALS_THROTTLE"

#define PEDALS_THROTTLE_TRAVEL_PCT "travel_pct"
#define PEDALS_THROTTLE_STATUS "status"
/* END */

/* START */
#define PEDALS_BRAKE "PEDALS_BRAKE"

#define PEDALS_BRAKE_TRAVEL_PCT "travel_pct"
#define PEDALS_BRAKE_PRESSUREFRONT_BAR "pressurefront_bar"
#define PEDALS_BRAKE_PRESSUREREAR_BAR "pressurerear_bar"
/* END */

/* START */
#define HV_BMS_STATUS "HV_BMS_STATUS"

#define HV_BMS_STATUS_NAME "name"
/* END */

/* START */
#define HV_BMS_VERSION "HV_BMS_VERSION"

#define HV_BMS_VERSION_BUILDTIME_S "buildtime_s"
#define HV_BMS_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define HV_BMS_CELLBOARD_VERSION "HV_BMS_CELLBOARD_VERSION"

#define HV_BMS_CELLBOARD_VERSION_ID "id"
#define HV_BMS_CELLBOARD_VERSION_BUILDTIME_S "buildtime_s"
#define HV_BMS_CELLBOARD_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define HV_BMS_FLASH "HV_BMS_FLASH"

#define HV_BMS_FLASH_FORWARD_BOOL "forward_bool"
#define HV_BMS_FLASH_CELLBOARDID "cellboardid"
/* END */

/* START */
#define HV_BMS_MAINBOARD_TX "HV_BMS_MAINBOARD_TX"

/* END */

/* START */
#define HV_BMS_MAINBOARD_RX "HV_BMS_MAINBOARD_RX"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_0 "HV_BMS_CELLBOARD_OPENBLT_TX_0"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_0 "HV_BMS_CELLBOARD_OPENBLT_RX_0"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_1 "HV_BMS_CELLBOARD_OPENBLT_TX_1"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_1 "HV_BMS_CELLBOARD_OPENBLT_RX_1"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_2 "HV_BMS_CELLBOARD_OPENBLT_TX_2"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_2 "HV_BMS_CELLBOARD_OPENBLT_RX_2"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_3 "HV_BMS_CELLBOARD_OPENBLT_TX_3"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_3 "HV_BMS_CELLBOARD_OPENBLT_RX_3"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_4 "HV_BMS_CELLBOARD_OPENBLT_TX_4"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_4 "HV_BMS_CELLBOARD_OPENBLT_RX_4"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_TX_5 "HV_BMS_CELLBOARD_OPENBLT_TX_5"

/* END */

/* START */
#define HV_BMS_CELLBOARD_OPENBLT_RX_5 "HV_BMS_CELLBOARD_OPENBLT_RX_5"

/* END */

/* START */
#define HV_BMS_BALANCING_STATUS "HV_BMS_BALANCING_STATUS"

#define HV_BMS_BALANCING_STATUS_CELLBOARDID "cellboardid"
#define HV_BMS_BALANCING_STATUS_BALANCING_BOOL "balancing_bool"
#define HV_BMS_BALANCING_STATUS_ERRORCANCOMM "errorcancomm"
#define HV_BMS_BALANCING_STATUS_ERRORLTCCOMM "errorltccomm"
#define HV_BMS_BALANCING_STATUS_ERROROPENWIRE "erroropenwire"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM0 "errortempcomm0"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM1 "errortempcomm1"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM2 "errortempcomm2"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM3 "errortempcomm3"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM4 "errortempcomm4"
#define HV_BMS_BALANCING_STATUS_ERRORTEMPCOMM5 "errortempcomm5"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL0 "balancingcell0"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL1 "balancingcell1"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL2 "balancingcell2"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL3 "balancingcell3"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL4 "balancingcell4"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL5 "balancingcell5"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL6 "balancingcell6"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL7 "balancingcell7"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL8 "balancingcell8"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL9 "balancingcell9"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL10 "balancingcell10"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL11 "balancingcell11"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL12 "balancingcell12"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL13 "balancingcell13"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL14 "balancingcell14"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL15 "balancingcell15"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL16 "balancingcell16"
#define HV_BMS_BALANCING_STATUS_BALANCINGCELL17 "balancingcell17"
/* END */

/* START */
#define HV_BMS_TS_VOLTAGE "HV_BMS_TS_VOLTAGE"

#define HV_BMS_TS_VOLTAGE_PACK_V "pack_v"
#define HV_BMS_TS_VOLTAGE_CELLSUM_V "cellsum_v"
#define HV_BMS_TS_VOLTAGE_BUS_V "bus_v"
/* END */

/* START */
#define HV_BMS_CELLBOARD_VOLTAGES "HV_BMS_CELLBOARD_VOLTAGES"

#define HV_BMS_CELLBOARD_VOLTAGES_CELLBOARDID "cellboardid"
#define HV_BMS_CELLBOARD_VOLTAGES_STARTINDEX "startindex"
#define HV_BMS_CELLBOARD_VOLTAGES_FIRST_V "first_v"
#define HV_BMS_CELLBOARD_VOLTAGES_SECOND_V "second_v"
#define HV_BMS_CELLBOARD_VOLTAGES_THIRD_V "third_v"
/* END */

/* START */
#define HV_BMS_CELLBOARD_VOLTAGES_INFO "HV_BMS_CELLBOARD_VOLTAGES_INFO"

#define HV_BMS_CELLBOARD_VOLTAGES_INFO_MAX_V "max_v"
#define HV_BMS_CELLBOARD_VOLTAGES_INFO_MIN_V "min_v"
#define HV_BMS_CELLBOARD_VOLTAGES_INFO_DELTA_V "delta_v"
#define HV_BMS_CELLBOARD_VOLTAGES_INFO_AVERAGE_V "average_v"
/* END */

/* START */
#define HV_BMS_CELLBOARD_TEMPERATURES "HV_BMS_CELLBOARD_TEMPERATURES"

#define HV_BMS_CELLBOARD_TEMPERATURES_CELLBOARDID "cellboardid"
#define HV_BMS_CELLBOARD_TEMPERATURES_STARTINDEX "startindex"
#define HV_BMS_CELLBOARD_TEMPERATURES_FIRST_C "first_c"
#define HV_BMS_CELLBOARD_TEMPERATURES_SECOND_C "second_c"
#define HV_BMS_CELLBOARD_TEMPERATURES_THIRD_C "third_c"
#define HV_BMS_CELLBOARD_TEMPERATURES_FOURTH_C "fourth_c"
/* END */

/* START */
#define HV_BMS_CELLBOARD_TEMPERATURES_INFO "HV_BMS_CELLBOARD_TEMPERATURES_INFO"

#define HV_BMS_CELLBOARD_TEMPERATURES_INFO_MAX_C "max_c"
#define HV_BMS_CELLBOARD_TEMPERATURES_INFO_MIN_C "min_c"
#define HV_BMS_CELLBOARD_TEMPERATURES_INFO_AVERAGE_C "average_c"
/* END */

/* START */
#define HV_BMS_CURRENT "HV_BMS_CURRENT"

#define HV_BMS_CURRENT_CURRENT_A "current_a"
/* END */

/* START */
#define HV_BMS_POWER "HV_BMS_POWER"

#define HV_BMS_POWER_POWER_KW "power_kw"
/* END */

/* START */
#define HV_BMS_IMD "HV_BMS_IMD"

#define HV_BMS_IMD_STATUS "status"
#define HV_BMS_IMD_FREQUENCY_HZ "frequency_hz"
#define HV_BMS_IMD_DUTYCYCLE_PCT "dutycycle_pct"
#define HV_BMS_IMD_DETAILS "details"
#define HV_BMS_IMD_FAULT_BOOL "fault_bool"
#define HV_BMS_IMD_PERIOD_MS "period_ms"
/* END */

/* START */
#define HV_BMS_FEEDBACK_STATUS "HV_BMS_FEEDBACK_STATUS"

#define HV_BMS_FEEDBACK_STATUS_IMPLAUSIBILITY "implausibility"
#define HV_BMS_FEEDBACK_STATUS_IMDCOCKPIT "imdcockpit"
#define HV_BMS_FEEDBACK_STATUS_TSALGREENFAULTLATCHED "tsalgreenfaultlatched"
#define HV_BMS_FEEDBACK_STATUS_BMSCOCKPIT "bmscockpit"
#define HV_BMS_FEEDBACK_STATUS_EXTLATCHED "extlatched"
#define HV_BMS_FEEDBACK_STATUS_TSALGREEN "tsalgreen"
#define HV_BMS_FEEDBACK_STATUS_TSOVER60V "tsover60v"
#define HV_BMS_FEEDBACK_STATUS_AIRNSTATUS "airnstatus"
#define HV_BMS_FEEDBACK_STATUS_AIRPSTATUS "airpstatus"
#define HV_BMS_FEEDBACK_STATUS_AIRPGATE "airpgate"
#define HV_BMS_FEEDBACK_STATUS_AIRNGATE "airngate"
#define HV_BMS_FEEDBACK_STATUS_PRECHARGESTATUS "prechargestatus"
#define HV_BMS_FEEDBACK_STATUS_TSPOVER60V "tspover60v"
#define HV_BMS_FEEDBACK_STATUS_IMDFAULT "imdfault"
#define HV_BMS_FEEDBACK_STATUS_CHECKMUX "checkmux"
#define HV_BMS_FEEDBACK_STATUS_SDEND "sdend"
#define HV_BMS_FEEDBACK_STATUS_SDOUT "sdout"
#define HV_BMS_FEEDBACK_STATUS_SDIN "sdin"
#define HV_BMS_FEEDBACK_STATUS_SDBMS "sdbms"
#define HV_BMS_FEEDBACK_STATUS_SDIMD "sdimd"
/* END */

/* START */
#define HV_BMS_FEEDBACK_TS_VOLTAGE "HV_BMS_FEEDBACK_TS_VOLTAGE"

#define HV_BMS_FEEDBACK_TS_VOLTAGE_AIRNSTATUS_V "airnstatus_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_AIRNGATE_V "airngate_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_PRECHARGESTATUS_V "prechargestatus_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_AIRPSTATUS_V "airpstatus_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_AIRPGATE_V "airpgate_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_TSOVER60V_V "tsover60v_v"
#define HV_BMS_FEEDBACK_TS_VOLTAGE_TSPOVER60V_V "tspover60v_v"
/* END */

/* START */
#define HV_BMS_FEEDBACK_SD_VOLTAGE "HV_BMS_FEEDBACK_SD_VOLTAGE"

#define HV_BMS_FEEDBACK_SD_VOLTAGE_SDEND_V "sdend_v"
#define HV_BMS_FEEDBACK_SD_VOLTAGE_SDOUT_V "sdout_v"
#define HV_BMS_FEEDBACK_SD_VOLTAGE_SDIN_V "sdin_v"
#define HV_BMS_FEEDBACK_SD_VOLTAGE_SDBMS_V "sdbms_v"
#define HV_BMS_FEEDBACK_SD_VOLTAGE_SDIMD_V "sdimd_v"
/* END */

/* START */
#define HV_BMS_FEEDBACK_MISC_VOLTAGE "HV_BMS_FEEDBACK_MISC_VOLTAGE"

#define HV_BMS_FEEDBACK_MISC_VOLTAGE_IMPLAUSIBILITY_V "implausibility_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_IMDCOCKPIT_V "imdcockpit_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_TSALGREENFAULTLATCHED_V "tsalgreenfaultlatched_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_BMSCOCKPIT_V "bmscockpit_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_EXTLATCHED_V "extlatched_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_TSALGREEN_V "tsalgreen_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_IMDFAULT_V "imdfault_v"
#define HV_BMS_FEEDBACK_MISC_VOLTAGE_CHECKMUX_V "checkmux_v"
/* END */

/* START */
#define HV_BMS_ERRORS "HV_BMS_ERRORS"

#define HV_BMS_ERRORS_CELLUNDERVOLTAGE "cellundervoltage"
#define HV_BMS_ERRORS_CELLOVERVOLTAGE "cellovervoltage"
#define HV_BMS_ERRORS_CELLUNDERTEMPERATURE "cellundertemperature"
#define HV_BMS_ERRORS_CELLOVERTEMPERATURE "cellovertemperature"
#define HV_BMS_ERRORS_OVERCURRENT "overcurrent"
#define HV_BMS_ERRORS_CANCOMMUNICATION "cancommunication"
#define HV_BMS_ERRORS_TSVOLTAGEMISMATCH "tsvoltagemismatch"
#define HV_BMS_ERRORS_CELLBOARDCOMMUNICATION "cellboardcommunication"
#define HV_BMS_ERRORS_CELLBOARDINTERNAL "cellboardinternal"
#define HV_BMS_ERRORS_CONNECTORDISCONNECTED "connectordisconnected"
#define HV_BMS_ERRORS_FANSDISCONNECTED "fansdisconnected"
#define HV_BMS_ERRORS_FEEDBACK "feedback"
#define HV_BMS_ERRORS_FEEDBACKCIRCUITRY "feedbackcircuitry"
#define HV_BMS_ERRORS_EEPROMCOMMUNICATION "eepromcommunication"
#define HV_BMS_ERRORS_EEPROMWRITE "eepromwrite"
/* END */

/* START */
#define STEERING_WHEEL_FLASH "STEERING_WHEEL_FLASH"

/* END */

/* START */
#define STEERING_WHEEL_OPENBLT_TX "STEERING_WHEEL_OPENBLT_TX"

/* END */

/* START */
#define STEERING_WHEEL_OPENBLT_RX "STEERING_WHEEL_OPENBLT_RX"

/* END */

/* START */
#define STEERING_WHEEL_VERSION "STEERING_WHEEL_VERSION"

#define STEERING_WHEEL_VERSION_BUILDTIME_S "buildtime_s"
#define STEERING_WHEEL_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define STEERING_WHEEL_SET_ECU_STATUS "STEERING_WHEEL_SET_ECU_STATUS"

#define STEERING_WHEEL_SET_ECU_STATUS_TARGETSTATUS "targetstatus"
/* END */

/* START */
#define STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS "STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS"

#define STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS_TARGETSTATUS "targetstatus"
#define STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS_THRESHOLD "threshold"
/* END */

/* START CANLIB UNKNOWN */
#define CANLIB_UNKNOWN "CANLIB_UNKNOWN"
/* END CANLIB UNKNOWN */

/* START TIMESTAMP */
#define TIMESTAMP "timestamp"
/* END TIMESTAMP */

/* START MUX MESSAGES ID */
/* END MUX MESSAGES ID */
enum primary_types_id {

    e_primary_uint32_t = -4,
    e_primary_uint8_t,
    e_primary_float,
    e_primary_uint16_t,

    e_primary_telemetry_status_name,
    e_primary_ecu_status_name,
    e_primary_pedals_status_name,
    e_primary_pedals_throttle_status,
    e_primary_hv_bms_status_name,
    e_primary_hv_bms_cellboard_version_id,
    e_primary_hv_bms_flash_cellboardid,
    e_primary_hv_bms_balancing_status_cellboardid,
    e_primary_hv_bms_cellboard_voltages_cellboardid,
    e_primary_hv_bms_cellboard_temperatures_cellboardid,
    e_primary_hv_bms_imd_status,
    e_primary_hv_bms_feedback_status_implausibility,
    e_primary_hv_bms_feedback_status_imdcockpit,
    e_primary_hv_bms_feedback_status_tsalgreenfaultlatched,
    e_primary_hv_bms_feedback_status_bmscockpit,
    e_primary_hv_bms_feedback_status_extlatched,
    e_primary_hv_bms_feedback_status_tsalgreen,
    e_primary_hv_bms_feedback_status_tsover60v,
    e_primary_hv_bms_feedback_status_airnstatus,
    e_primary_hv_bms_feedback_status_airpstatus,
    e_primary_hv_bms_feedback_status_airpgate,
    e_primary_hv_bms_feedback_status_airngate,
    e_primary_hv_bms_feedback_status_prechargestatus,
    e_primary_hv_bms_feedback_status_tspover60v,
    e_primary_hv_bms_feedback_status_imdfault,
    e_primary_hv_bms_feedback_status_checkmux,
    e_primary_hv_bms_feedback_status_sdend,
    e_primary_hv_bms_feedback_status_sdout,
    e_primary_hv_bms_feedback_status_sdin,
    e_primary_hv_bms_feedback_status_sdbms,
    e_primary_hv_bms_feedback_status_sdimd,
    e_primary_steering_wheel_set_ecu_status_targetstatus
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
int primary_fields_string_from_id(CanPrimaryMessageFrameId id, char **v, size_t fields_size, size_t string_size);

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
int primary_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size);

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
int primary_serialize_from_string(CanPrimaryMessageFrameId id, char *s, uint8_t *data, size_t *size);

/**
 * @brief get the number of signals in the message
 * 
 * @param[in] id the id of the message
 * 
 * @return return the number of the signals
*/
int primary_n_fields_from_id(CanPrimaryMessageFrameId id);

/**
 * @brief get the types of the signals in the message
 * 
 * @param[in] id the id of the message
 * @param[out] fields_types fields_types[i] contains the type id of the signal i (must be already allocated)
 * @param[in] fields_types_size max size of fields_types
 * 
 * @return the number of types set, 0 if the id is invalid or fields_types_size is too small
*/
int primary_fields_types_from_id(CanPrimaryMessageFrameId id, int *fields_types, int fields_types_size);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * @param[out] v array of strings containing the enum fields
 * 
 * @return the number of fields or 0 if the signal is not an enum
*/
int primary_enum_fields_from_name(const char *msg_name, const char *sgn_name, char **v);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_telemetry_status_name_enum_to_string(enum CanPrimaryTelemetryStatusName value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_ecu_status_name_enum_to_string(enum CanPrimaryEcuStatusName value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_pedals_status_name_enum_to_string(enum CanPrimaryPedalsStatusName value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_pedals_throttle_status_enum_to_string(enum CanPrimaryPedalsThrottleStatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_status_name_enum_to_string(enum CanPrimaryHvBmsStatusName value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_cellboard_version_id_enum_to_string(enum CanPrimaryHvBmsCellboardVersionId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_flash_cellboardid_enum_to_string(enum CanPrimaryHvBmsFlashCellboardid value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_balancing_status_cellboardid_enum_to_string(enum CanPrimaryHvBmsBalancingStatusCellboardid value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_cellboard_voltages_cellboardid_enum_to_string(enum CanPrimaryHvBmsCellboardVoltagesCellboardid value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_cellboard_temperatures_cellboardid_enum_to_string(enum CanPrimaryHvBmsCellboardTemperaturesCellboardid value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_imd_status_enum_to_string(enum CanPrimaryHvBmsImdStatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_implausibility_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImplausibility value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_imdcockpit_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImdcockpit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_tsalgreenfaultlatched_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsalgreenfaultlatched value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_bmscockpit_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusBmscockpit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_extlatched_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusExtlatched value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_tsalgreen_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsalgreen value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_tsover60v_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTsover60v value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_airnstatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirnstatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_airpstatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirpstatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_airpgate_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirpgate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_airngate_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusAirngate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_prechargestatus_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusPrechargestatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_tspover60v_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusTspover60v value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_imdfault_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusImdfault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_checkmux_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusCheckmux value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_sdend_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdend value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_sdout_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdout value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_sdin_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdin value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_sdbms_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdbms value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_hv_bms_feedback_status_sdimd_enum_to_string(enum CanPrimaryHvBmsFeedbackStatusSdimd value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int primary_steering_wheel_set_ecu_status_targetstatus_enum_to_string(enum CanPrimarySteeringWheelSetEcuStatusTargetstatus value, char *buffer);

/**
 * @brief get the fields of a message that are enums
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> primary_enum_fields_from_message(const std::string &msg_name);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> primary_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name);

#endif // primary_UTILS_HPP