#ifndef bms_UTILS_HPP
#define bms_UTILS_HPP

#include <cinttypes>
#include <cstdlib>
#include <cstddef>
#include <vector>
#include <string>

#include "bms/can-bms-api.h"

/* START */
#define CELLBOARD_FLASH "CELLBOARD_FLASH"

#define CELLBOARD_FLASH_ID "id"
/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_0 "CELLBOARD_OPENBLT_TX_0"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_0 "CELLBOARD_OPENBLT_RX_0"

/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_1 "CELLBOARD_OPENBLT_TX_1"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_1 "CELLBOARD_OPENBLT_RX_1"

/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_2 "CELLBOARD_OPENBLT_TX_2"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_2 "CELLBOARD_OPENBLT_RX_2"

/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_3 "CELLBOARD_OPENBLT_TX_3"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_3 "CELLBOARD_OPENBLT_RX_3"

/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_4 "CELLBOARD_OPENBLT_TX_4"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_4 "CELLBOARD_OPENBLT_RX_4"

/* END */

/* START */
#define CELLBOARD_OPENBLT_TX_5 "CELLBOARD_OPENBLT_TX_5"

/* END */

/* START */
#define CELLBOARD_OPENBLT_RX_5 "CELLBOARD_OPENBLT_RX_5"

/* END */

/* START */
#define CELLBOARD_VERSION "CELLBOARD_VERSION"

#define CELLBOARD_VERSION_ID "id"
#define CELLBOARD_VERSION_BUILDTIME_S "buildtime_s"
#define CELLBOARD_VERSION_CANLIBBUILDTIME_S "canlibbuildtime_s"
/* END */

/* START */
#define CELLBOARD_VOLTAGES "CELLBOARD_VOLTAGES"

#define CELLBOARD_VOLTAGES_ID "id"
#define CELLBOARD_VOLTAGES_STARTINDEX "startindex"
#define CELLBOARD_VOLTAGES_FIRST_V "first_v"
#define CELLBOARD_VOLTAGES_SECOND_V "second_v"
#define CELLBOARD_VOLTAGES_THIRD_V "third_v"
/* END */

/* START */
#define CELLBOARD_VOLTAGES_INFO "CELLBOARD_VOLTAGES_INFO"

#define CELLBOARD_VOLTAGES_INFO_ID "id"
#define CELLBOARD_VOLTAGES_INFO_MIN_V "min_v"
#define CELLBOARD_VOLTAGES_INFO_MAX_V "max_v"
#define CELLBOARD_VOLTAGES_INFO_AVERAGE_V "average_v"
/* END */

/* START */
#define CELLBOARD_TEMPERATURES "CELLBOARD_TEMPERATURES"

#define CELLBOARD_TEMPERATURES_ID "id"
#define CELLBOARD_TEMPERATURES_STARTINDEX "startindex"
#define CELLBOARD_TEMPERATURES_FIRST_C "first_c"
#define CELLBOARD_TEMPERATURES_SECOND_C "second_c"
#define CELLBOARD_TEMPERATURES_THIRD_C "third_c"
#define CELLBOARD_TEMPERATURES_FOURTH_C "fourth_c"
/* END */

/* START */
#define CELLBOARD_TEMPERATURES_INFO "CELLBOARD_TEMPERATURES_INFO"

#define CELLBOARD_TEMPERATURES_INFO_ID "id"
#define CELLBOARD_TEMPERATURES_INFO_MIN_C "min_c"
#define CELLBOARD_TEMPERATURES_INFO_MAX_C "max_c"
#define CELLBOARD_TEMPERATURES_INFO_AVERAGE_C "average_c"
/* END */

/* START */
#define CELLBOARD_SET_BALANCING_STATUS "CELLBOARD_SET_BALANCING_STATUS"

#define CELLBOARD_SET_BALANCING_STATUS_TARGET "target"
#define CELLBOARD_SET_BALANCING_STATUS_THRESHOLD "threshold"
#define CELLBOARD_SET_BALANCING_STATUS_BALANCINGSTATUS "balancingstatus"
/* END */

/* START */
#define CELLBOARD_BOARD_STATUS "CELLBOARD_BOARD_STATUS"

#define CELLBOARD_BOARD_STATUS_ID "id"
#define CELLBOARD_BOARD_STATUS_BALANCING "balancing"
#define CELLBOARD_BOARD_STATUS_ERRORCANCOMM "errorcancomm"
#define CELLBOARD_BOARD_STATUS_ERRORLTCCOMM "errorltccomm"
#define CELLBOARD_BOARD_STATUS_ERROROPENWIRE "erroropenwire"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM0 "errortempcomm0"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM1 "errortempcomm1"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM2 "errortempcomm2"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM3 "errortempcomm3"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM4 "errortempcomm4"
#define CELLBOARD_BOARD_STATUS_ERRORTEMPCOMM5 "errortempcomm5"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL0 "balancingcell0"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL1 "balancingcell1"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL2 "balancingcell2"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL3 "balancingcell3"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL4 "balancingcell4"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL5 "balancingcell5"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL6 "balancingcell6"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL7 "balancingcell7"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL8 "balancingcell8"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL9 "balancingcell9"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL10 "balancingcell10"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL11 "balancingcell11"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL12 "balancingcell12"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL13 "balancingcell13"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL14 "balancingcell14"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL15 "balancingcell15"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL16 "balancingcell16"
#define CELLBOARD_BOARD_STATUS_BALANCINGCELL17 "balancingcell17"
/* END */

/* START CANLIB UNKNOWN */
#define CANLIB_UNKNOWN "CANLIB_UNKNOWN"
/* END CANLIB UNKNOWN */

/* START TIMESTAMP */
#define TIMESTAMP "timestamp"
/* END TIMESTAMP */

/* START MUX MESSAGES ID */
/* END MUX MESSAGES ID */
enum bms_types_id {

    e_bms_uint32_t = -4,
    e_bms_uint8_t,
    e_bms_float,
    e_bms_uint16_t,

    e_bms_cellboard_flash_id,
    e_bms_cellboard_version_id,
    e_bms_cellboard_voltages_id,
    e_bms_cellboard_voltages_info_id,
    e_bms_cellboard_temperatures_id,
    e_bms_cellboard_temperatures_info_id,
    e_bms_cellboard_set_balancing_status_balancingstatus,
    e_bms_cellboard_board_status_id,
    e_bms_cellboard_board_status_balancing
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
int bms_fields_string_from_id(enum CanBmsMessageFrameId id, char **v, size_t fields_size, size_t string_size);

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
int bms_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size);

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
int bms_serialize_from_string(enum CanBmsMessageFrameId id, char *s, uint8_t *data, size_t *size);

/**
 * @brief get the number of signals in the message
 * 
 * @param[in] id the id of the message
 * 
 * @return return the number of the signals
*/
int bms_n_fields_from_id(CanBmsMessageFrameId id);

/**
 * @brief get the types of the signals in the message
 * 
 * @param[in] id the id of the message
 * @param[out] fields_types fields_types[i] contains the type id of the signal i (must be already allocated)
 * @param[in] fields_types_size max size of fields_types
 * 
 * @return the number of types set, 0 if the id is invalid or fields_types_size is too small
*/
int bms_fields_types_from_id(enum CanBmsMessageFrameId id, int *fields_types, int fields_types_size);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * @param[out] v array of strings containing the enum fields
 * 
 * @return the number of fields or 0 if the signal is not an enum
*/
int bms_enum_fields_from_name(const char *msg_name, const char *sgn_name, char **v);
/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_flash_id_enum_to_string(enum CanBmsCellboardFlashId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_version_id_enum_to_string(enum CanBmsCellboardVersionId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_id_enum_to_string(enum CanBmsCellboardVoltagesId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_info_id_enum_to_string(enum CanBmsCellboardVoltagesInfoId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_id_enum_to_string(enum CanBmsCellboardTemperaturesId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_info_id_enum_to_string(enum CanBmsCellboardTemperaturesInfoId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_set_balancing_status_balancingstatus_enum_to_string(enum CanBmsCellboardSetBalancingStatusBalancingstatus value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_id_enum_to_string(enum CanBmsCellboardBoardStatusId value, char *buffer);

/*!
 * \brief parse enum fiels to a string
 * \param[in] enum value to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_balancing_enum_to_string(enum CanBmsCellboardBoardStatusBalancing value, char *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_flash_to_string(struct CanBmsCellboardFlash *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_flash_to_string_file(struct CanBmsCellboardFlash *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_flash_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_flash_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_0_to_string(struct CanBmsCellboardOpenbltTx0 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_0_to_string_file(struct CanBmsCellboardOpenbltTx0 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_0_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_0_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_0_to_string(struct CanBmsCellboardOpenbltRx0 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_0_to_string_file(struct CanBmsCellboardOpenbltRx0 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_0_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_0_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_1_to_string(struct CanBmsCellboardOpenbltTx1 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_1_to_string_file(struct CanBmsCellboardOpenbltTx1 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_1_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_1_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_1_to_string(struct CanBmsCellboardOpenbltRx1 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_1_to_string_file(struct CanBmsCellboardOpenbltRx1 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_1_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_1_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_2_to_string(struct CanBmsCellboardOpenbltTx2 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_2_to_string_file(struct CanBmsCellboardOpenbltTx2 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_2_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_2_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_2_to_string(struct CanBmsCellboardOpenbltRx2 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_2_to_string_file(struct CanBmsCellboardOpenbltRx2 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_2_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_2_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_3_to_string(struct CanBmsCellboardOpenbltTx3 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_3_to_string_file(struct CanBmsCellboardOpenbltTx3 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_3_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_3_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_3_to_string(struct CanBmsCellboardOpenbltRx3 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_3_to_string_file(struct CanBmsCellboardOpenbltRx3 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_3_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_3_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_4_to_string(struct CanBmsCellboardOpenbltTx4 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_4_to_string_file(struct CanBmsCellboardOpenbltTx4 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_4_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_4_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_4_to_string(struct CanBmsCellboardOpenbltRx4 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_4_to_string_file(struct CanBmsCellboardOpenbltRx4 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_4_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_4_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_5_to_string(struct CanBmsCellboardOpenbltTx5 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_5_to_string_file(struct CanBmsCellboardOpenbltTx5 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_5_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_tx_5_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_5_to_string(struct CanBmsCellboardOpenbltRx5 *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_5_to_string_file(struct CanBmsCellboardOpenbltRx5 *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_5_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_openblt_rx_5_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_version_to_string(struct CanBmsCellboardVersion *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_version_to_string_file(struct CanBmsCellboardVersion *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_version_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_version_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_to_string(struct CanBmsCellboardVoltages *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_to_string_file(struct CanBmsCellboardVoltages *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_info_to_string(struct CanBmsCellboardVoltagesInfo *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_info_to_string_file(struct CanBmsCellboardVoltagesInfo *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_info_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_voltages_info_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_to_string(struct CanBmsCellboardTemperatures *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_to_string_file(struct CanBmsCellboardTemperatures *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_info_to_string(struct CanBmsCellboardTemperaturesInfo *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_info_to_string_file(struct CanBmsCellboardTemperaturesInfo *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_info_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_temperatures_info_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_set_balancing_status_to_string(struct CanBmsCellboardSetBalancingStatus *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_set_balancing_status_to_string_file(struct CanBmsCellboardSetBalancingStatus *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_set_balancing_status_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_set_balancing_status_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_to_string(struct CanBmsCellboardBoardStatus *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_to_string_file(struct CanBmsCellboardBoardStatus *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_cellboard_board_status_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_to_string_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, char *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int bms_to_string_file_from_id(enum CanBmsMessageFrameId message_id, union CanBmsMessages *messages, FILE *buffer);

/*!
 * \brief put signal names of messages in a string given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int bms_fields_from_id(enum CanBmsMessageFrameId message_id, char *buffer);

/*!
 * \brief put signal names of messages in a file given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int bms_fields_file_from_id(enum CanBmsMessageFrameId message_id, FILE *buffer);

int bms_message_name_from_id(enum CanBmsMessageFrameId message_id, char *buffer);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] id: the id value to be checked 
 * 
 * @return true if id is valid, false otherwise 
*/
bool bms_id_is_message(enum CanBmsMessageFrameId id);

/**
 * @brief get the fields of a message that are enums
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> bms_enum_fields_from_message(const std::string &msg_name);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> bms_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name);

#endif // bms_UTILS_HPP