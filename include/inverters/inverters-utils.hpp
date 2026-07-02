#ifndef inverters_UTILS_HPP
#define inverters_UTILS_HPP

#include <cinttypes>
#include <cstdlib>
#include <cstddef>
#include <vector>
#include <string>

#include "inverters/can-inverters-api.h"

/* START */
#define GENERALERRORBITS "GENERALERRORBITS"

#define GENERALERRORBITS_ERR_CONTROLDISABLED "err_controldisabled"
#define GENERALERRORBITS_ERR_LV_SUPPLY "err_lv_supply"
#define GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE "err_inverter1_2_dc_undervoltage"
#define GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE "err_inverter3_4_dc_undervoltage"
#define GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE "err_inverter1_2_dc_overvoltage"
#define GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE "err_inverter3_4_dc_overvoltage"
#define GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM "err_inverter1_timeout_comm"
#define GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM "err_inverter2_timeout_comm"
#define GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM "err_inverter3_timeout_comm"
#define GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM "err_inverter4_timeout_comm"
#define GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD "err_inverter1_disable_under_load"
#define GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD "err_inverter2_disable_under_load"
#define GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD "err_inverter3_disable_under_load"
#define GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD "err_inverter4_disable_under_load"
#define GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR "err_inverter1_position_sensor"
#define GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR "err_inverter2_position_sensor"
#define GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR "err_inverter3_position_sensor"
#define GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR "err_inverter4_position_sensor"
#define GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE "err_inverter1_motortemperature"
#define GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE "err_inverter2_motortemperature"
#define GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE "err_inverter3_motortemperature"
#define GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE "err_inverter4_motortemperature"
#define GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE "err_inverter1_overtemperature"
#define GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE "err_inverter2_overtemperature"
#define GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE "err_inverter3_overtemperature"
#define GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE "err_inverter4_overtemperature"
#define GENERALERRORBITS_ERR_INVERTER1_OVERSPEED "err_inverter1_overspeed"
#define GENERALERRORBITS_ERR_INVERTER2_OVERSPEED "err_inverter2_overspeed"
#define GENERALERRORBITS_ERR_INVERTER3_OVERSPEED "err_inverter3_overspeed"
#define GENERALERRORBITS_ERR_INVERTER4_OVERSPEED "err_inverter4_overspeed"
#define GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR "err_inverter1_controlerror"
#define GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR "err_inverter2_controlerror"
#define GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR "err_inverter3_controlerror"
#define GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR "err_inverter4_controlerror"
#define GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT "err_inverter1_overcurrent"
#define GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT "err_inverter2_overcurrent"
#define GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT "err_inverter3_overcurrent"
#define GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT "err_inverter4_overcurrent"
#define GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT "err_inverter1_short_circuit"
#define GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT "err_inverter2_short_circuit"
#define GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT "err_inverter3_short_circuit"
#define GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT "err_inverter4_short_circuit"
#define GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS "err_inverter1_sum_phase_currents"
#define GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS "err_inverter2_sum_phase_currents"
#define GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS "err_inverter3_sum_phase_currents"
#define GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS "err_inverter4_sum_phase_currents"
#define GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT "err_inverter1_internal_fault"
#define GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT "err_inverter2_internal_fault"
#define GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT "err_inverter3_internal_fault"
#define GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT "err_inverter4_internal_fault"
/* END */

/* START */
#define INVERTER4OUTBOUNDB "INVERTER4OUTBOUNDB"

#define INVERTER4OUTBOUNDB_IDSETPOINT "idsetpoint"
#define INVERTER4OUTBOUNDB_IDACTUAL "idactual"
#define INVERTER4OUTBOUNDB_IQSETPOINT "iqsetpoint"
#define INVERTER4OUTBOUNDB_IQACTUAL "iqactual"
#define INVERTER4OUTBOUNDB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define INVERTER3OUTBOUNDB "INVERTER3OUTBOUNDB"

#define INVERTER3OUTBOUNDB_IDSETPOINT "idsetpoint"
#define INVERTER3OUTBOUNDB_IDACTUAL "idactual"
#define INVERTER3OUTBOUNDB_IQSETPOINT "iqsetpoint"
#define INVERTER3OUTBOUNDB_IQACTUAL "iqactual"
#define INVERTER3OUTBOUNDB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define INVERTER2OUTBOUNDB "INVERTER2OUTBOUNDB"

#define INVERTER2OUTBOUNDB_IDSETPOINT "idsetpoint"
#define INVERTER2OUTBOUNDB_IDACTUAL "idactual"
#define INVERTER2OUTBOUNDB_IQSETPOINT "iqsetpoint"
#define INVERTER2OUTBOUNDB_IQACTUAL "iqactual"
#define INVERTER2OUTBOUNDB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define INVERTER4OUTBOUNDA "INVERTER4OUTBOUNDA"

#define INVERTER4OUTBOUNDA_INVERTERSTATE "inverterstate"
#define INVERTER4OUTBOUNDA_INVERTERREADY "inverterready"
#define INVERTER4OUTBOUNDA_DERATINGINDICATION "deratingindication"
#define INVERTER4OUTBOUNDA_DERATINGCURRENT "deratingcurrent"
#define INVERTER4OUTBOUNDA_TORQUEACTUAL "torqueactual"
#define INVERTER4OUTBOUNDA_TORQUESETPOINT "torquesetpoint"
#define INVERTER4OUTBOUNDA_TEMPERATUREMOTOR "temperaturemotor"
#define INVERTER4OUTBOUNDA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define INVERTER3OUTBOUNDA "INVERTER3OUTBOUNDA"

#define INVERTER3OUTBOUNDA_INVERTERSTATE "inverterstate"
#define INVERTER3OUTBOUNDA_INVERTERREADY "inverterready"
#define INVERTER3OUTBOUNDA_DERATINGINDICATION "deratingindication"
#define INVERTER3OUTBOUNDA_DERATINGCURRENT "deratingcurrent"
#define INVERTER3OUTBOUNDA_TORQUEACTUAL "torqueactual"
#define INVERTER3OUTBOUNDA_TORQUESETPOINT "torquesetpoint"
#define INVERTER3OUTBOUNDA_TEMPERATUREMOTOR "temperaturemotor"
#define INVERTER3OUTBOUNDA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define INVERTER2OUTBOUNDA "INVERTER2OUTBOUNDA"

#define INVERTER2OUTBOUNDA_INVERTERSTATE "inverterstate"
#define INVERTER2OUTBOUNDA_INVERTERREADY "inverterready"
#define INVERTER2OUTBOUNDA_DERATINGINDICATION "deratingindication"
#define INVERTER2OUTBOUNDA_DERATINGCURRENT "deratingcurrent"
#define INVERTER2OUTBOUNDA_TORQUEACTUAL "torqueactual"
#define INVERTER2OUTBOUNDA_TORQUESETPOINT "torquesetpoint"
#define INVERTER2OUTBOUNDA_TEMPERATUREMOTOR "temperaturemotor"
#define INVERTER2OUTBOUNDA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define GENERALOUTBOUND "GENERALOUTBOUND"

#define GENERALOUTBOUND_DCLINKVOLTAGE12ACTUAL "dclinkvoltage12actual"
#define GENERALOUTBOUND_DCLINKVOLTAGE34ACTUAL "dclinkvoltage34actual"
#define GENERALOUTBOUND_SWITCHINGFREQUENCY "switchingfrequency"
#define GENERALOUTBOUND_DCLINKGOOD12 "dclinkgood12"
#define GENERALOUTBOUND_DCLINKGOOD34 "dclinkgood34"
#define GENERALOUTBOUND_MIRRORCONTROLENABLE "mirrorcontrolenable"
#define GENERALOUTBOUND_MIRRORCONTROLDISABLE "mirrorcontroldisable"
/* END */

/* START */
#define INVERTER1OUTBOUNDB "INVERTER1OUTBOUNDB"

#define INVERTER1OUTBOUNDB_IDSETPOINT "idsetpoint"
#define INVERTER1OUTBOUNDB_IDACTUAL "idactual"
#define INVERTER1OUTBOUNDB_IQSETPOINT "iqsetpoint"
#define INVERTER1OUTBOUNDB_IQACTUAL "iqactual"
#define INVERTER1OUTBOUNDB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define INVERTER1OUTBOUNDA "INVERTER1OUTBOUNDA"

#define INVERTER1OUTBOUNDA_INVERTERSTATE "inverterstate"
#define INVERTER1OUTBOUNDA_INVERTERREADY "inverterready"
#define INVERTER1OUTBOUNDA_DERATINGINDICATION "deratingindication"
#define INVERTER1OUTBOUNDA_DERATINGCURRENT "deratingcurrent"
#define INVERTER1OUTBOUNDA_TORQUEACTUAL "torqueactual"
#define INVERTER1OUTBOUNDA_TORQUESETPOINT "torquesetpoint"
#define INVERTER1OUTBOUNDA_TEMPERATUREMOTOR "temperaturemotor"
#define INVERTER1OUTBOUNDA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define INVERTER4SETPOINTS "INVERTER4SETPOINTS"

#define INVERTER4SETPOINTS_ENABLEINVERTER "enableinverter"
#define INVERTER4SETPOINTS_RESETERROR "reseterror"
#define INVERTER4SETPOINTS_ASCALLOWED "ascallowed"
#define INVERTER4SETPOINTS_CURRENTCONTROL "currentcontrol"
#define INVERTER4SETPOINTS_ACKERR "ackerr"
#define INVERTER4SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define INVERTER4SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define INVERTER4SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define INVERTER3SETPOINTS "INVERTER3SETPOINTS"

#define INVERTER3SETPOINTS_ENABLEINVERTER "enableinverter"
#define INVERTER3SETPOINTS_RESETERROR "reseterror"
#define INVERTER3SETPOINTS_ASCALLOWED "ascallowed"
#define INVERTER3SETPOINTS_CURRENTCONTROL "currentcontrol"
#define INVERTER3SETPOINTS_ACKERR "ackerr"
#define INVERTER3SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define INVERTER3SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define INVERTER3SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define INVERTER2SETPOINTS "INVERTER2SETPOINTS"

#define INVERTER2SETPOINTS_ENABLEINVERTER "enableinverter"
#define INVERTER2SETPOINTS_RESETERROR "reseterror"
#define INVERTER2SETPOINTS_ASCALLOWED "ascallowed"
#define INVERTER2SETPOINTS_CURRENTCONTROL "currentcontrol"
#define INVERTER2SETPOINTS_ACKERR "ackerr"
#define INVERTER2SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define INVERTER2SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define INVERTER2SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define INVERTER1SETPOINTS "INVERTER1SETPOINTS"

#define INVERTER1SETPOINTS_ENABLEINVERTER "enableinverter"
#define INVERTER1SETPOINTS_RESETERROR "reseterror"
#define INVERTER1SETPOINTS_ASCALLOWED "ascallowed"
#define INVERTER1SETPOINTS_CURRENTCONTROL "currentcontrol"
#define INVERTER1SETPOINTS_ACKERR "ackerr"
#define INVERTER1SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define INVERTER1SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define INVERTER1SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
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

    e_inverters_generalerrorbits_err_controldisabled,
    e_inverters_generalerrorbits_err_lv_supply,
    e_inverters_generalerrorbits_err_inverter1_2_dc_undervoltage,
    e_inverters_generalerrorbits_err_inverter3_4_dc_undervoltage,
    e_inverters_generalerrorbits_err_inverter1_2_dc_overvoltage,
    e_inverters_generalerrorbits_err_inverter3_4_dc_overvoltage,
    e_inverters_generalerrorbits_err_inverter1_timeout_comm,
    e_inverters_generalerrorbits_err_inverter2_timeout_comm,
    e_inverters_generalerrorbits_err_inverter3_timeout_comm,
    e_inverters_generalerrorbits_err_inverter4_timeout_comm,
    e_inverters_generalerrorbits_err_inverter1_disable_under_load,
    e_inverters_generalerrorbits_err_inverter2_disable_under_load,
    e_inverters_generalerrorbits_err_inverter3_disable_under_load,
    e_inverters_generalerrorbits_err_inverter4_disable_under_load,
    e_inverters_generalerrorbits_err_inverter1_position_sensor,
    e_inverters_generalerrorbits_err_inverter2_position_sensor,
    e_inverters_generalerrorbits_err_inverter3_position_sensor,
    e_inverters_generalerrorbits_err_inverter4_position_sensor,
    e_inverters_generalerrorbits_err_inverter1_motortemperature,
    e_inverters_generalerrorbits_err_inverter2_motortemperature,
    e_inverters_generalerrorbits_err_inverter3_motortemperature,
    e_inverters_generalerrorbits_err_inverter4_motortemperature,
    e_inverters_generalerrorbits_err_inverter1_overtemperature,
    e_inverters_generalerrorbits_err_inverter2_overtemperature,
    e_inverters_generalerrorbits_err_inverter3_overtemperature,
    e_inverters_generalerrorbits_err_inverter4_overtemperature,
    e_inverters_generalerrorbits_err_inverter1_overspeed,
    e_inverters_generalerrorbits_err_inverter2_overspeed,
    e_inverters_generalerrorbits_err_inverter3_overspeed,
    e_inverters_generalerrorbits_err_inverter4_overspeed,
    e_inverters_generalerrorbits_err_inverter1_controlerror,
    e_inverters_generalerrorbits_err_inverter2_controlerror,
    e_inverters_generalerrorbits_err_inverter3_controlerror,
    e_inverters_generalerrorbits_err_inverter4_controlerror,
    e_inverters_generalerrorbits_err_inverter1_overcurrent,
    e_inverters_generalerrorbits_err_inverter2_overcurrent,
    e_inverters_generalerrorbits_err_inverter3_overcurrent,
    e_inverters_generalerrorbits_err_inverter4_overcurrent,
    e_inverters_generalerrorbits_err_inverter1_short_circuit,
    e_inverters_generalerrorbits_err_inverter2_short_circuit,
    e_inverters_generalerrorbits_err_inverter3_short_circuit,
    e_inverters_generalerrorbits_err_inverter4_short_circuit,
    e_inverters_generalerrorbits_err_inverter1_sum_phase_currents,
    e_inverters_generalerrorbits_err_inverter2_sum_phase_currents,
    e_inverters_generalerrorbits_err_inverter3_sum_phase_currents,
    e_inverters_generalerrorbits_err_inverter4_sum_phase_currents,
    e_inverters_generalerrorbits_err_inverter1_internal_fault,
    e_inverters_generalerrorbits_err_inverter2_internal_fault,
    e_inverters_generalerrorbits_err_inverter3_internal_fault,
    e_inverters_generalerrorbits_err_inverter4_internal_fault,
    e_inverters_inverter4outbounda_inverterstate,
    e_inverters_inverter4outbounda_inverterready,
    e_inverters_inverter4outbounda_deratingindication,
    e_inverters_inverter3outbounda_inverterstate,
    e_inverters_inverter3outbounda_inverterready,
    e_inverters_inverter3outbounda_deratingindication,
    e_inverters_inverter2outbounda_inverterstate,
    e_inverters_inverter2outbounda_inverterready,
    e_inverters_inverter2outbounda_deratingindication,
    e_inverters_generaloutbound_dclinkgood12,
    e_inverters_generaloutbound_dclinkgood34,
    e_inverters_generaloutbound_mirrorcontrolenable,
    e_inverters_generaloutbound_mirrorcontroldisable,
    e_inverters_inverter1outbounda_inverterstate,
    e_inverters_inverter1outbounda_inverterready,
    e_inverters_inverter1outbounda_deratingindication,
    e_inverters_inverter4setpoints_enableinverter,
    e_inverters_inverter4setpoints_reseterror,
    e_inverters_inverter4setpoints_ascallowed,
    e_inverters_inverter4setpoints_currentcontrol,
    e_inverters_inverter4setpoints_ackerr,
    e_inverters_inverter3setpoints_enableinverter,
    e_inverters_inverter3setpoints_reseterror,
    e_inverters_inverter3setpoints_ascallowed,
    e_inverters_inverter3setpoints_currentcontrol,
    e_inverters_inverter3setpoints_ackerr,
    e_inverters_inverter2setpoints_enableinverter,
    e_inverters_inverter2setpoints_reseterror,
    e_inverters_inverter2setpoints_ascallowed,
    e_inverters_inverter2setpoints_currentcontrol,
    e_inverters_inverter2setpoints_ackerr,
    e_inverters_inverter1setpoints_enableinverter,
    e_inverters_inverter1setpoints_reseterror,
    e_inverters_inverter1setpoints_ascallowed,
    e_inverters_inverter1setpoints_currentcontrol,
    e_inverters_inverter1setpoints_ackerr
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
int inverters_generalerrorbits_err_controldisabled_enum_to_string(enum CanInvertersGeneralerrorbitsErrControldisabled value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_lv_supply_enum_to_string(enum CanInvertersGeneralerrorbitsErrLvSupply value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_2_dc_undervoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter12DcUndervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_4_dc_undervoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter34DcUndervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_2_dc_overvoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter12DcOvervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_4_dc_overvoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter34DcOvervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4TimeoutComm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4DisableUnderLoad value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4PositionSensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4ShortCircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4SumPhaseCurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter1_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter2_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter3_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_err_inverter4_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4InternalFault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_inverterstate_enum_to_string(enum CanInvertersInverter4outboundaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_inverterready_enum_to_string(enum CanInvertersInverter4outboundaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_deratingindication_enum_to_string(enum CanInvertersInverter4outboundaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_inverterstate_enum_to_string(enum CanInvertersInverter3outboundaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_inverterready_enum_to_string(enum CanInvertersInverter3outboundaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_deratingindication_enum_to_string(enum CanInvertersInverter3outboundaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_inverterstate_enum_to_string(enum CanInvertersInverter2outboundaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_inverterready_enum_to_string(enum CanInvertersInverter2outboundaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_deratingindication_enum_to_string(enum CanInvertersInverter2outboundaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_dclinkgood12_enum_to_string(enum CanInvertersGeneraloutboundDclinkgood12 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_dclinkgood34_enum_to_string(enum CanInvertersGeneraloutboundDclinkgood34 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_mirrorcontrolenable_enum_to_string(enum CanInvertersGeneraloutboundMirrorcontrolenable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_mirrorcontroldisable_enum_to_string(enum CanInvertersGeneraloutboundMirrorcontroldisable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_inverterstate_enum_to_string(enum CanInvertersInverter1outboundaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_inverterready_enum_to_string(enum CanInvertersInverter1outboundaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_deratingindication_enum_to_string(enum CanInvertersInverter1outboundaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_enableinverter_enum_to_string(enum CanInvertersInverter4setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_reseterror_enum_to_string(enum CanInvertersInverter4setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_ascallowed_enum_to_string(enum CanInvertersInverter4setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter4setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_ackerr_enum_to_string(enum CanInvertersInverter4setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_enableinverter_enum_to_string(enum CanInvertersInverter3setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_reseterror_enum_to_string(enum CanInvertersInverter3setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_ascallowed_enum_to_string(enum CanInvertersInverter3setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter3setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_ackerr_enum_to_string(enum CanInvertersInverter3setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_enableinverter_enum_to_string(enum CanInvertersInverter2setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_reseterror_enum_to_string(enum CanInvertersInverter2setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_ascallowed_enum_to_string(enum CanInvertersInverter2setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter2setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_ackerr_enum_to_string(enum CanInvertersInverter2setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_enableinverter_enum_to_string(enum CanInvertersInverter1setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_reseterror_enum_to_string(enum CanInvertersInverter1setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_ascallowed_enum_to_string(enum CanInvertersInverter1setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter1setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_ackerr_enum_to_string(enum CanInvertersInverter1setpointsAckerr value, char *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_to_string(struct CanInvertersGeneralerrorbits *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_to_string_file(struct CanInvertersGeneralerrorbits *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generalerrorbits_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outboundb_to_string(struct CanInvertersInverter4outboundb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outboundb_to_string_file(struct CanInvertersInverter4outboundb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outboundb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outboundb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outboundb_to_string(struct CanInvertersInverter3outboundb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outboundb_to_string_file(struct CanInvertersInverter3outboundb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outboundb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outboundb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outboundb_to_string(struct CanInvertersInverter2outboundb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outboundb_to_string_file(struct CanInvertersInverter2outboundb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outboundb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outboundb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_to_string(struct CanInvertersInverter4outbounda *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_to_string_file(struct CanInvertersInverter4outbounda *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4outbounda_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_to_string(struct CanInvertersInverter3outbounda *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_to_string_file(struct CanInvertersInverter3outbounda *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3outbounda_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_to_string(struct CanInvertersInverter2outbounda *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_to_string_file(struct CanInvertersInverter2outbounda *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2outbounda_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_to_string(struct CanInvertersGeneraloutbound *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_to_string_file(struct CanInvertersGeneraloutbound *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_generaloutbound_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outboundb_to_string(struct CanInvertersInverter1outboundb *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outboundb_to_string_file(struct CanInvertersInverter1outboundb *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outboundb_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outboundb_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_to_string(struct CanInvertersInverter1outbounda *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_to_string_file(struct CanInvertersInverter1outbounda *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1outbounda_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_to_string(struct CanInvertersInverter4setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_to_string_file(struct CanInvertersInverter4setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter4setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_to_string(struct CanInvertersInverter3setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_to_string_file(struct CanInvertersInverter3setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter3setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_to_string(struct CanInvertersInverter2setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_to_string_file(struct CanInvertersInverter2setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter2setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_to_string(struct CanInvertersInverter1setpoints *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_to_string_file(struct CanInvertersInverter1setpoints *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_inverter1setpoints_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_to_string_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, char *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int inverters_to_string_file_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, FILE *buffer);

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