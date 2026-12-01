#include "secondary/secondary-utils.h"

int secondary_fields_string_from_id(enum CanSecondaryMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TYRETEMPERATUREFRONT_FRONT_RIGHT);
            snprintf(v[1], string_size, TYRETEMPERATUREFRONT_FRONT_LEFT);
            return 0;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, SUSPENSIONFRONT_HEAVE);
            snprintf(v[1], string_size, SUSPENSIONFRONT_ROLL);
            return 0;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TYRETEMPERATUREREAR_REAR_RIGHT);
            snprintf(v[1], string_size, TYRETEMPERATUREREAR_REAR_LEFT);
            return 0;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, SUSPENSIONREAR_HEAVE);
            snprintf(v[1], string_size, SUSPENSIONREAR_ROLL);
            return 0;
        default:
            break;
    }
    return 0;
}
int secondary_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {
        default:
            break;
    }
    return 0;
}

int secondary_serialize_from_string(enum CanSecondaryMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT: {
            union CanSecondaryMessage tmp;
            int16_t r_front_right;
            int16_t r_front_left;

            sscanf(s,
                   "%" SCNi16 ","
                   "%" SCNi16 ",",
                   &r_front_right,
                   &r_front_left);

            tmp.tyretemperaturefront.front_right =
                (int16_t)r_front_right;
            tmp.tyretemperaturefront.front_left =
                (int16_t)r_front_left;
            *size = (size_t)can_secondary_byte_size_tyretemperaturefront;
            return can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, &tmp, data);
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT: {
            union CanSecondaryMessage tmp;
            float r_heave;
            float r_roll;

            sscanf(s,
                   "%f"
                   ","
                   "%f"
                   ",",
                   &r_heave,
                   &r_roll);

            tmp.suspensionfront.heave =
                (float)r_heave;
            tmp.suspensionfront.roll =
                (float)r_roll;
            *size = (size_t)can_secondary_byte_size_suspensionfront;
            return can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONFRONT, &tmp, data);
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR: {
            union CanSecondaryMessage tmp;
            int16_t r_rear_right;
            int16_t r_rear_left;

            sscanf(s,
                   "%" SCNi16 ","
                   "%" SCNi16 ",",
                   &r_rear_right,
                   &r_rear_left);

            tmp.tyretemperaturerear.rear_right =
                (int16_t)r_rear_right;
            tmp.tyretemperaturerear.rear_left =
                (int16_t)r_rear_left;
            *size = (size_t)can_secondary_byte_size_tyretemperaturerear;
            return can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, &tmp, data);
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR: {
            union CanSecondaryMessage tmp;
            float r_heave;
            float r_roll;

            sscanf(s,
                   "%f"
                   ","
                   "%f"
                   ",",
                   &r_heave,
                   &r_roll);

            tmp.suspensionrear.heave =
                (float)r_heave;
            tmp.suspensionrear.roll =
                (float)r_roll;
            *size = (size_t)can_secondary_byte_size_suspensionrear;
            return can_secondary_api_serialize_from_index(CAN_SECONDARY_MESSAGE_INDEX_SUSPENSIONREAR, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int secondary_n_fields_from_id(enum CanSecondaryMessageFrameId id) {
    switch (id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return 2;
        default:
            break;
    }

    return 0;
}
int secondary_fields_types_from_id(enum CanSecondaryMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_secondary_int16_t;
            fields_types[1] = e_secondary_int16_t;
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_secondary_float;
            fields_types[1] = e_secondary_float;
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_secondary_int16_t;
            fields_types[1] = e_secondary_int16_t;
            return 2;
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_secondary_float;
            fields_types[1] = e_secondary_float;
            return 2;
        default:
            break;
    }
    return 0;
}
bool secondary_id_is_message(enum CanSecondaryMessageFrameId id) {
    switch (id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return true;
        default:
            return false;
    }
}

int secondary_tyretemperaturefront_to_string(struct CanSecondaryTyretemperaturefront message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.front_right,
        message.front_left

    );
}

int secondary_tyretemperaturefront_to_string_file(struct CanSecondaryTyretemperaturefront message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.front_right,
        message.front_left

    );
}

int secondary_tyretemperaturefront_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "front_right"
        ","
        "front_left"

    );
}

int secondary_tyretemperaturefront_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "front_right"
        ","
        "front_left"

    );
}

int secondary_suspensionfront_to_string(struct CanSecondarySuspensionfront message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.heave,
        message.roll

    );
}

int secondary_suspensionfront_to_string_file(struct CanSecondarySuspensionfront message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.heave,
        message.roll

    );
}

int secondary_suspensionfront_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "heave"
        ","
        "roll"

    );
}

int secondary_suspensionfront_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "heave"
        ","
        "roll"

    );
}

int secondary_tyretemperaturerear_to_string(struct CanSecondaryTyretemperaturerear message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.rear_right,
        message.rear_left

    );
}

int secondary_tyretemperaturerear_to_string_file(struct CanSecondaryTyretemperaturerear message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.rear_right,
        message.rear_left

    );
}

int secondary_tyretemperaturerear_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "rear_right"
        ","
        "rear_left"

    );
}

int secondary_tyretemperaturerear_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "rear_right"
        ","
        "rear_left"

    );
}

int secondary_suspensionrear_to_string(struct CanSecondarySuspensionrear message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.heave,
        message.roll

    );
}

int secondary_suspensionrear_to_string_file(struct CanSecondarySuspensionrear message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.heave,
        message.roll

    );
}

int secondary_suspensionrear_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "heave"
        ","
        "roll"

    );
}

int secondary_suspensionrear_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "heave"
        ","
        "roll"

    );
}

int secondary_to_string_from_id(enum CanSecondaryMessageFrameId message_id, union CanSecondaryMessage *messages, char *buffer) {
    switch (message_id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return secondary_tyretemperaturefront_to_string(messages->tyretemperaturefront, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return secondary_suspensionfront_to_string(messages->suspensionfront, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return secondary_tyretemperaturerear_to_string(messages->tyretemperaturerear, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return secondary_suspensionrear_to_string(messages->suspensionrear, buffer);
        default:
            break;
    }
    return -1;
}

int secondary_to_string_file_from_id(enum CanSecondaryMessageFrameId message_id, union CanSecondaryMessage *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return secondary_tyretemperaturefront_to_string_file(messages->tyretemperaturefront, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return secondary_suspensionfront_to_string_file(messages->suspensionfront, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return secondary_tyretemperaturerear_to_string_file(messages->tyretemperaturerear, buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return secondary_suspensionrear_to_string_file(messages->suspensionrear, buffer);
        default:
            break;
    }
    return -1;
}

int secondary_fields_file_from_id(enum CanSecondaryMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return secondary_tyretemperaturefront_fields_file(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return secondary_suspensionfront_fields_file(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return secondary_tyretemperaturerear_fields_file(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return secondary_suspensionrear_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int secondary_fields_from_id(enum CanSecondaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return secondary_tyretemperaturefront_fields(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return secondary_suspensionfront_fields(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return secondary_tyretemperaturerear_fields(buffer);
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return secondary_suspensionrear_fields(buffer);
        default:
            break;
    }
    return -1;
}

int secondary_message_name_from_id(enum CanSecondaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return sprintf(buffer, "%s", "tyretemperaturefront");
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return sprintf(buffer, "%s", "suspensionfront");
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return sprintf(buffer, "%s", "tyretemperaturerear");
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return sprintf(buffer, "%s", "suspensionrear");
        default:
            break;
    }
    return 0;
}