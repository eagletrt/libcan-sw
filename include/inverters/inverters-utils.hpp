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

#define EPHORUSERROR_CONTROLDISABLED "controldisabled"
#define EPHORUSERROR_LVSUPPLY "lvsupply"
#define EPHORUSERROR_INVERTER12DCUNDERVOLTAGE "inverter12dcundervoltage"
#define EPHORUSERROR_INVERTER34DCUNDERVOLTAGE "inverter34dcundervoltage"
#define EPHORUSERROR_INVERTER12DCOVERVOLTAGE "inverter12dcovervoltage"
#define EPHORUSERROR_INVERTER34DCOVERVOLTAGE "inverter34dcovervoltage"
#define EPHORUSERROR_INVERTER1TIMEOUTCOMM "inverter1timeoutcomm"
#define EPHORUSERROR_INVERTER2TIMEOUTCOMM "inverter2timeoutcomm"
#define EPHORUSERROR_INVERTER3TIMEOUTCOMM "inverter3timeoutcomm"
#define EPHORUSERROR_INVERTER4TIMEOUTCOMM "inverter4timeoutcomm"
#define EPHORUSERROR_INVERTER1DISABLEUNDERLOAD "inverter1disableunderload"
#define EPHORUSERROR_INVERTER2DISABLEUNDERLOAD "inverter2disableunderload"
#define EPHORUSERROR_INVERTER3DISABLEUNDERLOAD "inverter3disableunderload"
#define EPHORUSERROR_INVERTER4DISABLEUNDERLOAD "inverter4disableunderload"
#define EPHORUSERROR_INVERTER1POSITIONSENSOR "inverter1positionsensor"
#define EPHORUSERROR_INVERTER2POSITIONSENSOR "inverter2positionsensor"
#define EPHORUSERROR_INVERTER3POSITIONSENSOR "inverter3positionsensor"
#define EPHORUSERROR_INVERTER4POSITIONSENSOR "inverter4positionsensor"
#define EPHORUSERROR_INVERTER1MOTORTEMPERATURE "inverter1motortemperature"
#define EPHORUSERROR_INVERTER2MOTORTEMPERATURE "inverter2motortemperature"
#define EPHORUSERROR_INVERTER3MOTORTEMPERATURE "inverter3motortemperature"
#define EPHORUSERROR_INVERTER4MOTORTEMPERATURE "inverter4motortemperature"
#define EPHORUSERROR_INVERTER1OVERTEMPERATURE "inverter1overtemperature"
#define EPHORUSERROR_INVERTER2OVERTEMPERATURE "inverter2overtemperature"
#define EPHORUSERROR_INVERTER3OVERTEMPERATURE "inverter3overtemperature"
#define EPHORUSERROR_INVERTER4OVERTEMPERATURE "inverter4overtemperature"
#define EPHORUSERROR_INVERTER1OVERSPEED "inverter1overspeed"
#define EPHORUSERROR_INVERTER2OVERSPEED "inverter2overspeed"
#define EPHORUSERROR_INVERTER3OVERSPEED "inverter3overspeed"
#define EPHORUSERROR_INVERTER4OVERSPEED "inverter4overspeed"
#define EPHORUSERROR_INVERTER1CONTROLERROR "inverter1controlerror"
#define EPHORUSERROR_INVERTER2CONTROLERROR "inverter2controlerror"
#define EPHORUSERROR_INVERTER3CONTROLERROR "inverter3controlerror"
#define EPHORUSERROR_INVERTER4CONTROLERROR "inverter4controlerror"
#define EPHORUSERROR_INVERTER1OVERCURRENT "inverter1overcurrent"
#define EPHORUSERROR_INVERTER2OVERCURRENT "inverter2overcurrent"
#define EPHORUSERROR_INVERTER3OVERCURRENT "inverter3overcurrent"
#define EPHORUSERROR_INVERTER4OVERCURRENT "inverter4overcurrent"
#define EPHORUSERROR_INVERTER1SHORTCIRCUIT "inverter1shortcircuit"
#define EPHORUSERROR_INVERTER2SHORTCIRCUIT "inverter2shortcircuit"
#define EPHORUSERROR_INVERTER3SHORTCIRCUIT "inverter3shortcircuit"
#define EPHORUSERROR_INVERTER4SHORTCIRCUIT "inverter4shortcircuit"
#define EPHORUSERROR_INVERTER1SUMPHASECURRENTS "inverter1sumphasecurrents"
#define EPHORUSERROR_INVERTER2SUMPHASECURRENTS "inverter2sumphasecurrents"
#define EPHORUSERROR_INVERTER3SUMPHASECURRENTS "inverter3sumphasecurrents"
#define EPHORUSERROR_INVERTER4SUMPHASECURRENTS "inverter4sumphasecurrents"
#define EPHORUSERROR_INVERTER1INTERNALFAULT "inverter1internalfault"
#define EPHORUSERROR_INVERTER2INTERNALFAULT "inverter2internalfault"
#define EPHORUSERROR_INVERTER3INTERNALFAULT "inverter3internalfault"
#define EPHORUSERROR_INVERTER4INTERNALFAULT "inverter4internalfault"
/* END */

/* START */
#define EPHORUSINVERTER4TELEMETRYB "EPHORUSINVERTER4TELEMETRYB"

#define EPHORUSINVERTER4TELEMETRYB_IDSETPOINT "idsetpoint"
#define EPHORUSINVERTER4TELEMETRYB_IDACTUAL "idactual"
#define EPHORUSINVERTER4TELEMETRYB_IQSETPOINT "iqsetpoint"
#define EPHORUSINVERTER4TELEMETRYB_IQACTUAL "iqactual"
#define EPHORUSINVERTER4TELEMETRYB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define EPHORUSINVERTER3TELEMETRYB "EPHORUSINVERTER3TELEMETRYB"

#define EPHORUSINVERTER3TELEMETRYB_IDSETPOINT "idsetpoint"
#define EPHORUSINVERTER3TELEMETRYB_IDACTUAL "idactual"
#define EPHORUSINVERTER3TELEMETRYB_IQSETPOINT "iqsetpoint"
#define EPHORUSINVERTER3TELEMETRYB_IQACTUAL "iqactual"
#define EPHORUSINVERTER3TELEMETRYB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define EPHORUSINVERTER2TELEMETRYB "EPHORUSINVERTER2TELEMETRYB"

#define EPHORUSINVERTER2TELEMETRYB_IDSETPOINT "idsetpoint"
#define EPHORUSINVERTER2TELEMETRYB_IDACTUAL "idactual"
#define EPHORUSINVERTER2TELEMETRYB_IQSETPOINT "iqsetpoint"
#define EPHORUSINVERTER2TELEMETRYB_IQACTUAL "iqactual"
#define EPHORUSINVERTER2TELEMETRYB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define EPHORUSINVERTER4TELEMETRYA "EPHORUSINVERTER4TELEMETRYA"

#define EPHORUSINVERTER4TELEMETRYA_INVERTERSTATE "inverterstate"
#define EPHORUSINVERTER4TELEMETRYA_INVERTERREADY "inverterready"
#define EPHORUSINVERTER4TELEMETRYA_DERATINGINDICATION "deratingindication"
#define EPHORUSINVERTER4TELEMETRYA_DERATINGCURRENT "deratingcurrent"
#define EPHORUSINVERTER4TELEMETRYA_TORQUEACTUAL "torqueactual"
#define EPHORUSINVERTER4TELEMETRYA_TORQUESETPOINT "torquesetpoint"
#define EPHORUSINVERTER4TELEMETRYA_TEMPERATUREMOTOR "temperaturemotor"
#define EPHORUSINVERTER4TELEMETRYA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define EPHORUSINVERTER3TELEMETRYA "EPHORUSINVERTER3TELEMETRYA"

#define EPHORUSINVERTER3TELEMETRYA_INVERTERSTATE "inverterstate"
#define EPHORUSINVERTER3TELEMETRYA_INVERTERREADY "inverterready"
#define EPHORUSINVERTER3TELEMETRYA_DERATINGINDICATION "deratingindication"
#define EPHORUSINVERTER3TELEMETRYA_DERATINGCURRENT "deratingcurrent"
#define EPHORUSINVERTER3TELEMETRYA_TORQUEACTUAL "torqueactual"
#define EPHORUSINVERTER3TELEMETRYA_TORQUESETPOINT "torquesetpoint"
#define EPHORUSINVERTER3TELEMETRYA_TEMPERATUREMOTOR "temperaturemotor"
#define EPHORUSINVERTER3TELEMETRYA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define EPHORUSINVERTER2TELEMETRYA "EPHORUSINVERTER2TELEMETRYA"

#define EPHORUSINVERTER2TELEMETRYA_INVERTERSTATE "inverterstate"
#define EPHORUSINVERTER2TELEMETRYA_INVERTERREADY "inverterready"
#define EPHORUSINVERTER2TELEMETRYA_DERATINGINDICATION "deratingindication"
#define EPHORUSINVERTER2TELEMETRYA_DERATINGCURRENT "deratingcurrent"
#define EPHORUSINVERTER2TELEMETRYA_TORQUEACTUAL "torqueactual"
#define EPHORUSINVERTER2TELEMETRYA_TORQUESETPOINT "torquesetpoint"
#define EPHORUSINVERTER2TELEMETRYA_TEMPERATUREMOTOR "temperaturemotor"
#define EPHORUSINVERTER2TELEMETRYA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define EPHORUSTELEMETRY "EPHORUSTELEMETRY"

#define EPHORUSTELEMETRY_DCLINKVOLTAGE12ACTUAL "dclinkvoltage12actual"
#define EPHORUSTELEMETRY_DCLINKVOLTAGE34ACTUAL "dclinkvoltage34actual"
#define EPHORUSTELEMETRY_SWITCHINGFREQUENCY "switchingfrequency"
#define EPHORUSTELEMETRY_DCLINKGOOD12 "dclinkgood12"
#define EPHORUSTELEMETRY_DCLINKGOOD34 "dclinkgood34"
#define EPHORUSTELEMETRY_MIRRORCONTROLENABLE "mirrorcontrolenable"
#define EPHORUSTELEMETRY_MIRRORCONTROLDISABLE "mirrorcontroldisable"
/* END */

/* START */
#define EPHORUSINVERTER1TELEMETRYB "EPHORUSINVERTER1TELEMETRYB"

#define EPHORUSINVERTER1TELEMETRYB_IDSETPOINT "idsetpoint"
#define EPHORUSINVERTER1TELEMETRYB_IDACTUAL "idactual"
#define EPHORUSINVERTER1TELEMETRYB_IQSETPOINT "iqsetpoint"
#define EPHORUSINVERTER1TELEMETRYB_IQACTUAL "iqactual"
#define EPHORUSINVERTER1TELEMETRYB_SPEEDACTUAL "speedactual"
/* END */

/* START */
#define EPHORUSINVERTER1TELEMETRYA "EPHORUSINVERTER1TELEMETRYA"

#define EPHORUSINVERTER1TELEMETRYA_INVERTERSTATE "inverterstate"
#define EPHORUSINVERTER1TELEMETRYA_INVERTERREADY "inverterready"
#define EPHORUSINVERTER1TELEMETRYA_DERATINGINDICATION "deratingindication"
#define EPHORUSINVERTER1TELEMETRYA_DERATINGCURRENT "deratingcurrent"
#define EPHORUSINVERTER1TELEMETRYA_TORQUEACTUAL "torqueactual"
#define EPHORUSINVERTER1TELEMETRYA_TORQUESETPOINT "torquesetpoint"
#define EPHORUSINVERTER1TELEMETRYA_TEMPERATUREMOTOR "temperaturemotor"
#define EPHORUSINVERTER1TELEMETRYA_TEMPERATUREPOWERSWITCHES "temperaturepowerswitches"
/* END */

/* START */
#define EPHORUSINVERTER4SETPOINTS "EPHORUSINVERTER4SETPOINTS"

#define EPHORUSINVERTER4SETPOINTS_ENABLEINVERTER "enableinverter"
#define EPHORUSINVERTER4SETPOINTS_RESETERROR "reseterror"
#define EPHORUSINVERTER4SETPOINTS_ASCALLOWED "ascallowed"
#define EPHORUSINVERTER4SETPOINTS_CURRENTCONTROL "currentcontrol"
#define EPHORUSINVERTER4SETPOINTS_ACKERR "ackerr"
#define EPHORUSINVERTER4SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define EPHORUSINVERTER4SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define EPHORUSINVERTER4SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define EPHORUSINVERTER3SETPOINTS "EPHORUSINVERTER3SETPOINTS"

#define EPHORUSINVERTER3SETPOINTS_ENABLEINVERTER "enableinverter"
#define EPHORUSINVERTER3SETPOINTS_RESETERROR "reseterror"
#define EPHORUSINVERTER3SETPOINTS_ASCALLOWED "ascallowed"
#define EPHORUSINVERTER3SETPOINTS_CURRENTCONTROL "currentcontrol"
#define EPHORUSINVERTER3SETPOINTS_ACKERR "ackerr"
#define EPHORUSINVERTER3SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define EPHORUSINVERTER3SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define EPHORUSINVERTER3SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define EPHORUSINVERTER2SETPOINTS "EPHORUSINVERTER2SETPOINTS"

#define EPHORUSINVERTER2SETPOINTS_ENABLEINVERTER "enableinverter"
#define EPHORUSINVERTER2SETPOINTS_RESETERROR "reseterror"
#define EPHORUSINVERTER2SETPOINTS_ASCALLOWED "ascallowed"
#define EPHORUSINVERTER2SETPOINTS_CURRENTCONTROL "currentcontrol"
#define EPHORUSINVERTER2SETPOINTS_ACKERR "ackerr"
#define EPHORUSINVERTER2SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define EPHORUSINVERTER2SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define EPHORUSINVERTER2SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
/* END */

/* START */
#define EPHORUSINVERTER1SETPOINTS "EPHORUSINVERTER1SETPOINTS"

#define EPHORUSINVERTER1SETPOINTS_ENABLEINVERTER "enableinverter"
#define EPHORUSINVERTER1SETPOINTS_RESETERROR "reseterror"
#define EPHORUSINVERTER1SETPOINTS_ASCALLOWED "ascallowed"
#define EPHORUSINVERTER1SETPOINTS_CURRENTCONTROL "currentcontrol"
#define EPHORUSINVERTER1SETPOINTS_ACKERR "ackerr"
#define EPHORUSINVERTER1SETPOINTS_SPEEDSETPOINT "speedsetpoint"
#define EPHORUSINVERTER1SETPOINTS_TORQUELIMITPOSITIVE "torquelimitpositive"
#define EPHORUSINVERTER1SETPOINTS_TORQUELIMITNEGATIVE "torquelimitnegative"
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

    e_inverters_ephoruserror_controldisabled,
    e_inverters_ephoruserror_lvsupply,
    e_inverters_ephoruserror_inverter12dcundervoltage,
    e_inverters_ephoruserror_inverter34dcundervoltage,
    e_inverters_ephoruserror_inverter12dcovervoltage,
    e_inverters_ephoruserror_inverter34dcovervoltage,
    e_inverters_ephoruserror_inverter1timeoutcomm,
    e_inverters_ephoruserror_inverter2timeoutcomm,
    e_inverters_ephoruserror_inverter3timeoutcomm,
    e_inverters_ephoruserror_inverter4timeoutcomm,
    e_inverters_ephoruserror_inverter1disableunderload,
    e_inverters_ephoruserror_inverter2disableunderload,
    e_inverters_ephoruserror_inverter3disableunderload,
    e_inverters_ephoruserror_inverter4disableunderload,
    e_inverters_ephoruserror_inverter1positionsensor,
    e_inverters_ephoruserror_inverter2positionsensor,
    e_inverters_ephoruserror_inverter3positionsensor,
    e_inverters_ephoruserror_inverter4positionsensor,
    e_inverters_ephoruserror_inverter1motortemperature,
    e_inverters_ephoruserror_inverter2motortemperature,
    e_inverters_ephoruserror_inverter3motortemperature,
    e_inverters_ephoruserror_inverter4motortemperature,
    e_inverters_ephoruserror_inverter1overtemperature,
    e_inverters_ephoruserror_inverter2overtemperature,
    e_inverters_ephoruserror_inverter3overtemperature,
    e_inverters_ephoruserror_inverter4overtemperature,
    e_inverters_ephoruserror_inverter1overspeed,
    e_inverters_ephoruserror_inverter2overspeed,
    e_inverters_ephoruserror_inverter3overspeed,
    e_inverters_ephoruserror_inverter4overspeed,
    e_inverters_ephoruserror_inverter1controlerror,
    e_inverters_ephoruserror_inverter2controlerror,
    e_inverters_ephoruserror_inverter3controlerror,
    e_inverters_ephoruserror_inverter4controlerror,
    e_inverters_ephoruserror_inverter1overcurrent,
    e_inverters_ephoruserror_inverter2overcurrent,
    e_inverters_ephoruserror_inverter3overcurrent,
    e_inverters_ephoruserror_inverter4overcurrent,
    e_inverters_ephoruserror_inverter1shortcircuit,
    e_inverters_ephoruserror_inverter2shortcircuit,
    e_inverters_ephoruserror_inverter3shortcircuit,
    e_inverters_ephoruserror_inverter4shortcircuit,
    e_inverters_ephoruserror_inverter1sumphasecurrents,
    e_inverters_ephoruserror_inverter2sumphasecurrents,
    e_inverters_ephoruserror_inverter3sumphasecurrents,
    e_inverters_ephoruserror_inverter4sumphasecurrents,
    e_inverters_ephoruserror_inverter1internalfault,
    e_inverters_ephoruserror_inverter2internalfault,
    e_inverters_ephoruserror_inverter3internalfault,
    e_inverters_ephoruserror_inverter4internalfault,
    e_inverters_ephorusinverter4telemetrya_inverterstate,
    e_inverters_ephorusinverter4telemetrya_inverterready,
    e_inverters_ephorusinverter4telemetrya_deratingindication,
    e_inverters_ephorusinverter3telemetrya_inverterstate,
    e_inverters_ephorusinverter3telemetrya_inverterready,
    e_inverters_ephorusinverter3telemetrya_deratingindication,
    e_inverters_ephorusinverter2telemetrya_inverterstate,
    e_inverters_ephorusinverter2telemetrya_inverterready,
    e_inverters_ephorusinverter2telemetrya_deratingindication,
    e_inverters_ephorustelemetry_dclinkgood12,
    e_inverters_ephorustelemetry_dclinkgood34,
    e_inverters_ephorustelemetry_mirrorcontrolenable,
    e_inverters_ephorustelemetry_mirrorcontroldisable,
    e_inverters_ephorusinverter1telemetrya_inverterstate,
    e_inverters_ephorusinverter1telemetrya_inverterready,
    e_inverters_ephorusinverter1telemetrya_deratingindication,
    e_inverters_ephorusinverter4setpoints_enableinverter,
    e_inverters_ephorusinverter4setpoints_reseterror,
    e_inverters_ephorusinverter4setpoints_ascallowed,
    e_inverters_ephorusinverter4setpoints_currentcontrol,
    e_inverters_ephorusinverter4setpoints_ackerr,
    e_inverters_ephorusinverter3setpoints_enableinverter,
    e_inverters_ephorusinverter3setpoints_reseterror,
    e_inverters_ephorusinverter3setpoints_ascallowed,
    e_inverters_ephorusinverter3setpoints_currentcontrol,
    e_inverters_ephorusinverter3setpoints_ackerr,
    e_inverters_ephorusinverter2setpoints_enableinverter,
    e_inverters_ephorusinverter2setpoints_reseterror,
    e_inverters_ephorusinverter2setpoints_ascallowed,
    e_inverters_ephorusinverter2setpoints_currentcontrol,
    e_inverters_ephorusinverter2setpoints_ackerr,
    e_inverters_ephorusinverter1setpoints_enableinverter,
    e_inverters_ephorusinverter1setpoints_reseterror,
    e_inverters_ephorusinverter1setpoints_ascallowed,
    e_inverters_ephorusinverter1setpoints_currentcontrol,
    e_inverters_ephorusinverter1setpoints_ackerr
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
int inverters_ephoruserror_controldisabled_enum_to_string(enum CanInvertersEphoruserrorControldisabled value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_lvsupply_enum_to_string(enum CanInvertersEphoruserrorLvsupply value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter12dcundervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12dcundervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter34dcundervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34dcundervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter12dcovervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter12dcovervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter34dcovervoltage_enum_to_string(enum CanInvertersEphoruserrorInverter34dcovervoltage value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter1timeoutcomm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter2timeoutcomm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter3timeoutcomm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4timeoutcomm_enum_to_string(enum CanInvertersEphoruserrorInverter4timeoutcomm value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter1disableunderload value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter2disableunderload value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter3disableunderload value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4disableunderload_enum_to_string(enum CanInvertersEphoruserrorInverter4disableunderload value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter1positionsensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter2positionsensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter3positionsensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4positionsensor_enum_to_string(enum CanInvertersEphoruserrorInverter4positionsensor value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4motortemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4motortemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter1overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter2overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter3overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4overtemperature_enum_to_string(enum CanInvertersEphoruserrorInverter4overtemperature value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter1overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter2overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter3overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4overspeed_enum_to_string(enum CanInvertersEphoruserrorInverter4overspeed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter1controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter2controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter3controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4controlerror_enum_to_string(enum CanInvertersEphoruserrorInverter4controlerror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter1overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter2overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter3overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4overcurrent_enum_to_string(enum CanInvertersEphoruserrorInverter4overcurrent value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter1shortcircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter2shortcircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter3shortcircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4shortcircuit_enum_to_string(enum CanInvertersEphoruserrorInverter4shortcircuit value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter1sumphasecurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter2sumphasecurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter3sumphasecurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4sumphasecurrents_enum_to_string(enum CanInvertersEphoruserrorInverter4sumphasecurrents value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter1internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter1internalfault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter2internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter2internalfault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter3internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter3internalfault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephoruserror_inverter4internalfault_enum_to_string(enum CanInvertersEphoruserrorInverter4internalfault value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter4telemetryaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter4telemetryaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter3telemetryaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter3telemetryaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter2telemetryaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter2telemetryaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_dclinkgood12_enum_to_string(enum CanInvertersEphorustelemetryDclinkgood12 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_dclinkgood34_enum_to_string(enum CanInvertersEphorustelemetryDclinkgood34 value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_mirrorcontrolenable_enum_to_string(enum CanInvertersEphorustelemetryMirrorcontrolenable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorustelemetry_mirrorcontroldisable_enum_to_string(enum CanInvertersEphorustelemetryMirrorcontroldisable value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_inverterstate_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterstate value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_inverterready_enum_to_string(enum CanInvertersEphorusinverter1telemetryaInverterready value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1telemetrya_deratingindication_enum_to_string(enum CanInvertersEphorusinverter1telemetryaDeratingindication value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter4setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter4setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter4setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter4setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter4setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter4setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter3setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter3setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter3setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter3setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter3setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter3setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter2setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter2setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter2setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter2setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter2setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter2setpointsAckerr value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_enableinverter_enum_to_string(enum CanInvertersEphorusinverter1setpointsEnableinverter value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_reseterror_enum_to_string(enum CanInvertersEphorusinverter1setpointsReseterror value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_ascallowed_enum_to_string(enum CanInvertersEphorusinverter1setpointsAscallowed value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_currentcontrol_enum_to_string(enum CanInvertersEphorusinverter1setpointsCurrentcontrol value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int inverters_ephorusinverter1setpoints_ackerr_enum_to_string(enum CanInvertersEphorusinverter1setpointsAckerr value, char *buffer);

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