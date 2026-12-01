#ifndef secondary_UTILS_HPP
#define secondary_UTILS_HPP

#include <cinttypes>
#include <cstdlib>
#include <cstddef>
#include <vector>
#include <string>

#include "secondary/can-secondary-api.h"

/* START */
#define TYRETEMPERATUREFRONT "TYRETEMPERATUREFRONT"

#define TYRETEMPERATUREFRONT_FRONT_RIGHT "front_right"
#define TYRETEMPERATUREFRONT_FRONT_LEFT "front_left"
/* END */

/* START */
#define SUSPENSIONFRONT "SUSPENSIONFRONT"

#define SUSPENSIONFRONT_HEAVE "heave"
#define SUSPENSIONFRONT_ROLL "roll"
/* END */

/* START */
#define TYRETEMPERATUREREAR "TYRETEMPERATUREREAR"

#define TYRETEMPERATUREREAR_REAR_RIGHT "rear_right"
#define TYRETEMPERATUREREAR_REAR_LEFT "rear_left"
/* END */

/* START */
#define SUSPENSIONREAR "SUSPENSIONREAR"

#define SUSPENSIONREAR_HEAVE "heave"
#define SUSPENSIONREAR_ROLL "roll"
/* END */

/* START CANLIB UNKNOWN */
#define CANLIB_UNKNOWN "CANLIB_UNKNOWN"
/* END CANLIB UNKNOWN */

/* START TIMESTAMP */
#define TIMESTAMP "timestamp"
/* END TIMESTAMP */

/* START MUX MESSAGES ID */
/* END MUX MESSAGES ID */
enum secondary_types_id {

    e_secondary_int16_t = -2,
    e_secondary_float,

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
int secondary_fields_string_from_id(enum CanSecondaryMessageFrameId id, char **v, size_t fields_size, size_t string_size);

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
int secondary_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size);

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
int secondary_serialize_from_string(enum CanSecondaryMessageFrameId id, char *s, uint8_t *data, size_t *size);

/**
 * @brief get the number of signals in the message
 * 
 * @param[in] id the id of the message
 * 
 * @return return the number of the signals
*/
int secondary_n_fields_from_id(CanSecondaryMessageFrameId id);

/**
 * @brief get the types of the signals in the message
 * 
 * @param[in] id the id of the message
 * @param[out] fields_types fields_types[i] contains the type id of the signal i (must be already allocated)
 * @param[in] fields_types_size max size of fields_types
 * 
 * @return the number of types set, 0 if the id is invalid or fields_types_size is too small
*/
int secondary_fields_types_from_id(enum CanSecondaryMessageFrameId id, int *fields_types, int fields_types_size);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * @param[out] v array of strings containing the enum fields
 * 
 * @return the number of fields or 0 if the signal is not an enum
*/
int secondary_enum_fields_from_name(const char *msg_name, const char *sgn_name, char **v);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturefront_to_string(struct CanSecondaryTyretemperaturefront *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturefront_to_string_file(struct CanSecondaryTyretemperaturefront *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturefront_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturefront_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionfront_to_string(struct CanSecondarySuspensionfront *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionfront_to_string_file(struct CanSecondarySuspensionfront *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionfront_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionfront_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturerear_to_string(struct CanSecondaryTyretemperaturerear *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturerear_to_string_file(struct CanSecondaryTyretemperaturerear *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturerear_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_tyretemperaturerear_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionrear_to_string(struct CanSecondarySuspensionrear *message, char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionrear_to_string_file(struct CanSecondarySuspensionrear *message, FILE *buffer);

/*!
 * \brief parse message fields to a string given a message 
 * \param[in] the message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionrear_fields(char *buffer);

/*!
 * \brief parse message fields to a file descriptor given a message 
 * \param[in] the message to be parsed 
 * \param[out] file descriptor that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_suspensionrear_fields_file(FILE *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_to_string_from_id(enum CanSecondaryMessageFrameId message_id, union CanSecondaryMessage *messages, char *buffer);

/*!
 * \brief parse message fields to a string given a message id
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int secondary_to_string_file_from_id(enum CanSecondaryMessageFrameId message_id, union CanSecondaryMessage *messages, FILE *buffer);

/*!
 * \brief put signal names of messages in a string given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] string buffer that contains the string output
 * \return the written number of bytes, negative value on error
 */
int secondary_fields_from_id(enum CanSecondaryMessageFrameId message_id, char *buffer);

/*!
 * \brief put signal names of messages in a file given a specific message id 
 * \param[in] id of the message to be parsed 
 * \param[in] generic pointer of message to be parsed 
 * \param[out] file descriptor of the output file 
 * \return the written number of bytes, negative value on error
 */
int secondary_fields_file_from_id(enum CanSecondaryMessageFrameId message_id, FILE *buffer);

int secondary_message_name_from_id(enum CanSecondaryMessageFrameId message_id, char *buffer);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] id: the id value to be checked 
 * 
 * @return true if id is valid, false otherwise 
*/
bool secondary_id_is_message(enum CanSecondaryMessageFrameId id);

/**
 * @brief get the fields of a message that are enums
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> secondary_enum_fields_from_message(const std::string &msg_name);

/**
 * @brief get the fields of an enum given the name of the message and the name of the signal
 * 
 * @param[in] msg_name name of the message to find
 * @param[in] sgn_name name of the signal to find
 * 
 * @return fields' strings vector
*/
std::vector<std::string> secondary_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name);

#endif // secondary_UTILS_HPP