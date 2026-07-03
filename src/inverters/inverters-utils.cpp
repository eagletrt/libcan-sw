#include "inverters/inverters-utils.hpp"

int inverters_fields_string_from_id(enum CanInvertersMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            if (fields_size < 50)
                return 1;

            snprintf(v[0], string_size, GENERALERRORBITS_ERR_CONTROLDISABLED);
            snprintf(v[1], string_size, GENERALERRORBITS_ERR_LV_SUPPLY);
            snprintf(v[2], string_size, GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE);
            snprintf(v[3], string_size, GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE);
            snprintf(v[4], string_size, GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE);
            snprintf(v[5], string_size, GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE);
            snprintf(v[6], string_size, GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM);
            snprintf(v[7], string_size, GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM);
            snprintf(v[8], string_size, GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM);
            snprintf(v[9], string_size, GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM);
            snprintf(v[10], string_size, GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD);
            snprintf(v[11], string_size, GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD);
            snprintf(v[12], string_size, GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD);
            snprintf(v[13], string_size, GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD);
            snprintf(v[14], string_size, GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR);
            snprintf(v[15], string_size, GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR);
            snprintf(v[16], string_size, GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR);
            snprintf(v[17], string_size, GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR);
            snprintf(v[18], string_size, GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE);
            snprintf(v[19], string_size, GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE);
            snprintf(v[20], string_size, GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE);
            snprintf(v[21], string_size, GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE);
            snprintf(v[22], string_size, GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE);
            snprintf(v[23], string_size, GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE);
            snprintf(v[24], string_size, GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE);
            snprintf(v[25], string_size, GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE);
            snprintf(v[26], string_size, GENERALERRORBITS_ERR_INVERTER1_OVERSPEED);
            snprintf(v[27], string_size, GENERALERRORBITS_ERR_INVERTER2_OVERSPEED);
            snprintf(v[28], string_size, GENERALERRORBITS_ERR_INVERTER3_OVERSPEED);
            snprintf(v[29], string_size, GENERALERRORBITS_ERR_INVERTER4_OVERSPEED);
            snprintf(v[30], string_size, GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR);
            snprintf(v[31], string_size, GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR);
            snprintf(v[32], string_size, GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR);
            snprintf(v[33], string_size, GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR);
            snprintf(v[34], string_size, GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT);
            snprintf(v[35], string_size, GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT);
            snprintf(v[36], string_size, GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT);
            snprintf(v[37], string_size, GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT);
            snprintf(v[38], string_size, GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT);
            snprintf(v[39], string_size, GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT);
            snprintf(v[40], string_size, GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT);
            snprintf(v[41], string_size, GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT);
            snprintf(v[42], string_size, GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS);
            snprintf(v[43], string_size, GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS);
            snprintf(v[44], string_size, GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS);
            snprintf(v[45], string_size, GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS);
            snprintf(v[46], string_size, GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT);
            snprintf(v[47], string_size, GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT);
            snprintf(v[48], string_size, GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT);
            snprintf(v[49], string_size, GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, INVERTER4OUTBOUNDB_IDSETPOINT);
            snprintf(v[1], string_size, INVERTER4OUTBOUNDB_IDACTUAL);
            snprintf(v[2], string_size, INVERTER4OUTBOUNDB_IQSETPOINT);
            snprintf(v[3], string_size, INVERTER4OUTBOUNDB_IQACTUAL);
            snprintf(v[4], string_size, INVERTER4OUTBOUNDB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, INVERTER3OUTBOUNDB_IDSETPOINT);
            snprintf(v[1], string_size, INVERTER3OUTBOUNDB_IDACTUAL);
            snprintf(v[2], string_size, INVERTER3OUTBOUNDB_IQSETPOINT);
            snprintf(v[3], string_size, INVERTER3OUTBOUNDB_IQACTUAL);
            snprintf(v[4], string_size, INVERTER3OUTBOUNDB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, INVERTER2OUTBOUNDB_IDSETPOINT);
            snprintf(v[1], string_size, INVERTER2OUTBOUNDB_IDACTUAL);
            snprintf(v[2], string_size, INVERTER2OUTBOUNDB_IQSETPOINT);
            snprintf(v[3], string_size, INVERTER2OUTBOUNDB_IQACTUAL);
            snprintf(v[4], string_size, INVERTER2OUTBOUNDB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER4OUTBOUNDA_INVERTERSTATE);
            snprintf(v[1], string_size, INVERTER4OUTBOUNDA_INVERTERREADY);
            snprintf(v[2], string_size, INVERTER4OUTBOUNDA_DERATINGINDICATION);
            snprintf(v[3], string_size, INVERTER4OUTBOUNDA_DERATINGCURRENT);
            snprintf(v[4], string_size, INVERTER4OUTBOUNDA_TORQUEACTUAL);
            snprintf(v[5], string_size, INVERTER4OUTBOUNDA_TORQUESETPOINT);
            snprintf(v[6], string_size, INVERTER4OUTBOUNDA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, INVERTER4OUTBOUNDA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER3OUTBOUNDA_INVERTERSTATE);
            snprintf(v[1], string_size, INVERTER3OUTBOUNDA_INVERTERREADY);
            snprintf(v[2], string_size, INVERTER3OUTBOUNDA_DERATINGINDICATION);
            snprintf(v[3], string_size, INVERTER3OUTBOUNDA_DERATINGCURRENT);
            snprintf(v[4], string_size, INVERTER3OUTBOUNDA_TORQUEACTUAL);
            snprintf(v[5], string_size, INVERTER3OUTBOUNDA_TORQUESETPOINT);
            snprintf(v[6], string_size, INVERTER3OUTBOUNDA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, INVERTER3OUTBOUNDA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER2OUTBOUNDA_INVERTERSTATE);
            snprintf(v[1], string_size, INVERTER2OUTBOUNDA_INVERTERREADY);
            snprintf(v[2], string_size, INVERTER2OUTBOUNDA_DERATINGINDICATION);
            snprintf(v[3], string_size, INVERTER2OUTBOUNDA_DERATINGCURRENT);
            snprintf(v[4], string_size, INVERTER2OUTBOUNDA_TORQUEACTUAL);
            snprintf(v[5], string_size, INVERTER2OUTBOUNDA_TORQUESETPOINT);
            snprintf(v[6], string_size, INVERTER2OUTBOUNDA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, INVERTER2OUTBOUNDA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, GENERALOUTBOUND_DCLINKVOLTAGE12ACTUAL);
            snprintf(v[1], string_size, GENERALOUTBOUND_DCLINKVOLTAGE34ACTUAL);
            snprintf(v[2], string_size, GENERALOUTBOUND_SWITCHINGFREQUENCY);
            snprintf(v[3], string_size, GENERALOUTBOUND_DCLINKGOOD12);
            snprintf(v[4], string_size, GENERALOUTBOUND_DCLINKGOOD34);
            snprintf(v[5], string_size, GENERALOUTBOUND_MIRRORCONTROLENABLE);
            snprintf(v[6], string_size, GENERALOUTBOUND_MIRRORCONTROLDISABLE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, INVERTER1OUTBOUNDB_IDSETPOINT);
            snprintf(v[1], string_size, INVERTER1OUTBOUNDB_IDACTUAL);
            snprintf(v[2], string_size, INVERTER1OUTBOUNDB_IQSETPOINT);
            snprintf(v[3], string_size, INVERTER1OUTBOUNDB_IQACTUAL);
            snprintf(v[4], string_size, INVERTER1OUTBOUNDB_SPEEDACTUAL);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER1OUTBOUNDA_INVERTERSTATE);
            snprintf(v[1], string_size, INVERTER1OUTBOUNDA_INVERTERREADY);
            snprintf(v[2], string_size, INVERTER1OUTBOUNDA_DERATINGINDICATION);
            snprintf(v[3], string_size, INVERTER1OUTBOUNDA_DERATINGCURRENT);
            snprintf(v[4], string_size, INVERTER1OUTBOUNDA_TORQUEACTUAL);
            snprintf(v[5], string_size, INVERTER1OUTBOUNDA_TORQUESETPOINT);
            snprintf(v[6], string_size, INVERTER1OUTBOUNDA_TEMPERATUREMOTOR);
            snprintf(v[7], string_size, INVERTER1OUTBOUNDA_TEMPERATUREPOWERSWITCHES);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER4SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, INVERTER4SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, INVERTER4SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, INVERTER4SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, INVERTER4SETPOINTS_ACKERR);
            snprintf(v[5], string_size, INVERTER4SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, INVERTER4SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, INVERTER4SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER3SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, INVERTER3SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, INVERTER3SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, INVERTER3SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, INVERTER3SETPOINTS_ACKERR);
            snprintf(v[5], string_size, INVERTER3SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, INVERTER3SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, INVERTER3SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER2SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, INVERTER2SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, INVERTER2SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, INVERTER2SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, INVERTER2SETPOINTS_ACKERR);
            snprintf(v[5], string_size, INVERTER2SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, INVERTER2SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, INVERTER2SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            if (fields_size < 8)
                return 1;

            snprintf(v[0], string_size, INVERTER1SETPOINTS_ENABLEINVERTER);
            snprintf(v[1], string_size, INVERTER1SETPOINTS_RESETERROR);
            snprintf(v[2], string_size, INVERTER1SETPOINTS_ASCALLOWED);
            snprintf(v[3], string_size, INVERTER1SETPOINTS_CURRENTCONTROL);
            snprintf(v[4], string_size, INVERTER1SETPOINTS_ACKERR);
            snprintf(v[5], string_size, INVERTER1SETPOINTS_SPEEDSETPOINT);
            snprintf(v[6], string_size, INVERTER1SETPOINTS_TORQUELIMITPOSITIVE);
            snprintf(v[7], string_size, INVERTER1SETPOINTS_TORQUELIMITNEGATIVE);
            return 0;
        default:
            break;
    }
    return 0;
}
int inverters_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {

        case 0:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_NO_ERROR");
            return 0;
        case 1:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_SUPPLY_INSUFFICIENT");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_NO_ERROR");
            return 0;
        case 2:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_NO_ERROR");
            return 0;
        case 3:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_NO_ERROR");
            return 0;
        case 4:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_NO_ERROR");
            return 0;
        case 5:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_NO_ERROR");
            return 0;
        case 6:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 7:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 8:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 9:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_NO_ERROR");
            return 0;
        case 10:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 11:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 12:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 13:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR");
            return 0;
        case 14:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 15:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 16:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 17:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_NO_ERROR");
            return 0;
        case 18:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 19:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 20:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 21:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_NO_ERROR");
            return 0;
        case 22:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 23:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 24:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 25:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_NO_ERROR");
            return 0;
        case 26:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_NO_ERROR");
            return 0;
        case 27:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_NO_ERROR");
            return 0;
        case 28:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_NO_ERROR");
            return 0;
        case 29:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_NO_ERROR");
            return 0;
        case 30:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_NO_ERROR");
            return 0;
        case 31:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_NO_ERROR");
            return 0;
        case 32:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_NO_ERROR");
            return 0;
        case 33:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_NO_ERROR");
            return 0;
        case 34:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_NO_ERROR");
            return 0;
        case 35:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_NO_ERROR");
            return 0;
        case 36:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_NO_ERROR");
            return 0;
        case 37:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_NO_ERROR");
            return 0;
        case 38:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 39:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 40:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 41:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_NO_ERROR");
            return 0;
        case 42:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 43:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 44:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 45:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR");
            return 0;
        case 46:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 47:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 48:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_NO_ERROR");
            return 0;
        case 49:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_NO_ERROR");
            return 0;

        case 50:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_IDLE");
            return 0;
        case 51:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_NOTREADY");
            return 0;
        case 52:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;

        case 53:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_IDLE");
            return 0;
        case 54:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_NOTREADY");
            return 0;
        case 55:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;

        case 56:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_IDLE");
            return 0;
        case 57:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_NOTREADY");
            return 0;
        case 58:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;

        case 59:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
            return 0;
        case 60:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
            return 0;
        case 61:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONDITION_FULFILLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONTROL_DISABLED");
            return 0;
        case 62:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONTROL_DISABLED");
            snprintf(v[1], string_size, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONDITION_FULFILLED");
            return 0;

        case 63:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_ERROR");
            snprintf(v[2], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_DRIVE");
            snprintf(v[3], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_IDLE");
            return 0;
        case 64:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_READY");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_NOTREADY");
            return 0;
        case 65:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
            return 0;

        case 66:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 67:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_");
            return 0;
        case 68:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 69:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 70:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;

        case 71:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 72:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_");
            return 0;
        case 73:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 74:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 75:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;

        case 76:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 77:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_");
            return 0;
        case 78:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 79:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 80:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;

        case 81:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
            return 0;
        case 82:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_RESET_ERROR");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_");
            return 0;
        case 83:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_ALLOWED");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED");
            return 0;
        case 84:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
            return 0;
        case 85:
            if (2 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
            snprintf(v[1], string_size, "CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
            return 0;
        default:
            break;
    }
    return 0;
}

int inverters_serialize_from_string(enum CanInvertersMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS: {
            union CanInvertersMessages tmp;
            uint8_t r_err_controldisabled;
            uint8_t r_err_lv_supply;
            uint8_t r_err_inverter1_2_dc_undervoltage;
            uint8_t r_err_inverter3_4_dc_undervoltage;
            uint8_t r_err_inverter1_2_dc_overvoltage;
            uint8_t r_err_inverter3_4_dc_overvoltage;
            uint8_t r_err_inverter1_timeout_comm;
            uint8_t r_err_inverter2_timeout_comm;
            uint8_t r_err_inverter3_timeout_comm;
            uint8_t r_err_inverter4_timeout_comm;
            uint8_t r_err_inverter1_disable_under_load;
            uint8_t r_err_inverter2_disable_under_load;
            uint8_t r_err_inverter3_disable_under_load;
            uint8_t r_err_inverter4_disable_under_load;
            uint8_t r_err_inverter1_position_sensor;
            uint8_t r_err_inverter2_position_sensor;
            uint8_t r_err_inverter3_position_sensor;
            uint8_t r_err_inverter4_position_sensor;
            uint8_t r_err_inverter1_motortemperature;
            uint8_t r_err_inverter2_motortemperature;
            uint8_t r_err_inverter3_motortemperature;
            uint8_t r_err_inverter4_motortemperature;
            uint8_t r_err_inverter1_overtemperature;
            uint8_t r_err_inverter2_overtemperature;
            uint8_t r_err_inverter3_overtemperature;
            uint8_t r_err_inverter4_overtemperature;
            uint8_t r_err_inverter1_overspeed;
            uint8_t r_err_inverter2_overspeed;
            uint8_t r_err_inverter3_overspeed;
            uint8_t r_err_inverter4_overspeed;
            uint8_t r_err_inverter1_controlerror;
            uint8_t r_err_inverter2_controlerror;
            uint8_t r_err_inverter3_controlerror;
            uint8_t r_err_inverter4_controlerror;
            uint8_t r_err_inverter1_overcurrent;
            uint8_t r_err_inverter2_overcurrent;
            uint8_t r_err_inverter3_overcurrent;
            uint8_t r_err_inverter4_overcurrent;
            uint8_t r_err_inverter1_short_circuit;
            uint8_t r_err_inverter2_short_circuit;
            uint8_t r_err_inverter3_short_circuit;
            uint8_t r_err_inverter4_short_circuit;
            uint8_t r_err_inverter1_sum_phase_currents;
            uint8_t r_err_inverter2_sum_phase_currents;
            uint8_t r_err_inverter3_sum_phase_currents;
            uint8_t r_err_inverter4_sum_phase_currents;
            uint8_t r_err_inverter1_internal_fault;
            uint8_t r_err_inverter2_internal_fault;
            uint8_t r_err_inverter3_internal_fault;
            uint8_t r_err_inverter4_internal_fault;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_err_controldisabled,
                   &r_err_lv_supply,
                   &r_err_inverter1_2_dc_undervoltage,
                   &r_err_inverter3_4_dc_undervoltage,
                   &r_err_inverter1_2_dc_overvoltage,
                   &r_err_inverter3_4_dc_overvoltage,
                   &r_err_inverter1_timeout_comm,
                   &r_err_inverter2_timeout_comm,
                   &r_err_inverter3_timeout_comm,
                   &r_err_inverter4_timeout_comm,
                   &r_err_inverter1_disable_under_load,
                   &r_err_inverter2_disable_under_load,
                   &r_err_inverter3_disable_under_load,
                   &r_err_inverter4_disable_under_load,
                   &r_err_inverter1_position_sensor,
                   &r_err_inverter2_position_sensor,
                   &r_err_inverter3_position_sensor,
                   &r_err_inverter4_position_sensor,
                   &r_err_inverter1_motortemperature,
                   &r_err_inverter2_motortemperature,
                   &r_err_inverter3_motortemperature,
                   &r_err_inverter4_motortemperature,
                   &r_err_inverter1_overtemperature,
                   &r_err_inverter2_overtemperature,
                   &r_err_inverter3_overtemperature,
                   &r_err_inverter4_overtemperature,
                   &r_err_inverter1_overspeed,
                   &r_err_inverter2_overspeed,
                   &r_err_inverter3_overspeed,
                   &r_err_inverter4_overspeed,
                   &r_err_inverter1_controlerror,
                   &r_err_inverter2_controlerror,
                   &r_err_inverter3_controlerror,
                   &r_err_inverter4_controlerror,
                   &r_err_inverter1_overcurrent,
                   &r_err_inverter2_overcurrent,
                   &r_err_inverter3_overcurrent,
                   &r_err_inverter4_overcurrent,
                   &r_err_inverter1_short_circuit,
                   &r_err_inverter2_short_circuit,
                   &r_err_inverter3_short_circuit,
                   &r_err_inverter4_short_circuit,
                   &r_err_inverter1_sum_phase_currents,
                   &r_err_inverter2_sum_phase_currents,
                   &r_err_inverter3_sum_phase_currents,
                   &r_err_inverter4_sum_phase_currents,
                   &r_err_inverter1_internal_fault,
                   &r_err_inverter2_internal_fault,
                   &r_err_inverter3_internal_fault,
                   &r_err_inverter4_internal_fault);

            tmp.generalerrorbits.err_controldisabled =
                (uint8_t)r_err_controldisabled;
            tmp.generalerrorbits.err_lv_supply =
                (uint8_t)r_err_lv_supply;
            tmp.generalerrorbits.err_inverter1_2_dc_undervoltage =
                (uint8_t)r_err_inverter1_2_dc_undervoltage;
            tmp.generalerrorbits.err_inverter3_4_dc_undervoltage =
                (uint8_t)r_err_inverter3_4_dc_undervoltage;
            tmp.generalerrorbits.err_inverter1_2_dc_overvoltage =
                (uint8_t)r_err_inverter1_2_dc_overvoltage;
            tmp.generalerrorbits.err_inverter3_4_dc_overvoltage =
                (uint8_t)r_err_inverter3_4_dc_overvoltage;
            tmp.generalerrorbits.err_inverter1_timeout_comm =
                (uint8_t)r_err_inverter1_timeout_comm;
            tmp.generalerrorbits.err_inverter2_timeout_comm =
                (uint8_t)r_err_inverter2_timeout_comm;
            tmp.generalerrorbits.err_inverter3_timeout_comm =
                (uint8_t)r_err_inverter3_timeout_comm;
            tmp.generalerrorbits.err_inverter4_timeout_comm =
                (uint8_t)r_err_inverter4_timeout_comm;
            tmp.generalerrorbits.err_inverter1_disable_under_load =
                (uint8_t)r_err_inverter1_disable_under_load;
            tmp.generalerrorbits.err_inverter2_disable_under_load =
                (uint8_t)r_err_inverter2_disable_under_load;
            tmp.generalerrorbits.err_inverter3_disable_under_load =
                (uint8_t)r_err_inverter3_disable_under_load;
            tmp.generalerrorbits.err_inverter4_disable_under_load =
                (uint8_t)r_err_inverter4_disable_under_load;
            tmp.generalerrorbits.err_inverter1_position_sensor =
                (uint8_t)r_err_inverter1_position_sensor;
            tmp.generalerrorbits.err_inverter2_position_sensor =
                (uint8_t)r_err_inverter2_position_sensor;
            tmp.generalerrorbits.err_inverter3_position_sensor =
                (uint8_t)r_err_inverter3_position_sensor;
            tmp.generalerrorbits.err_inverter4_position_sensor =
                (uint8_t)r_err_inverter4_position_sensor;
            tmp.generalerrorbits.err_inverter1_motortemperature =
                (uint8_t)r_err_inverter1_motortemperature;
            tmp.generalerrorbits.err_inverter2_motortemperature =
                (uint8_t)r_err_inverter2_motortemperature;
            tmp.generalerrorbits.err_inverter3_motortemperature =
                (uint8_t)r_err_inverter3_motortemperature;
            tmp.generalerrorbits.err_inverter4_motortemperature =
                (uint8_t)r_err_inverter4_motortemperature;
            tmp.generalerrorbits.err_inverter1_overtemperature =
                (uint8_t)r_err_inverter1_overtemperature;
            tmp.generalerrorbits.err_inverter2_overtemperature =
                (uint8_t)r_err_inverter2_overtemperature;
            tmp.generalerrorbits.err_inverter3_overtemperature =
                (uint8_t)r_err_inverter3_overtemperature;
            tmp.generalerrorbits.err_inverter4_overtemperature =
                (uint8_t)r_err_inverter4_overtemperature;
            tmp.generalerrorbits.err_inverter1_overspeed =
                (uint8_t)r_err_inverter1_overspeed;
            tmp.generalerrorbits.err_inverter2_overspeed =
                (uint8_t)r_err_inverter2_overspeed;
            tmp.generalerrorbits.err_inverter3_overspeed =
                (uint8_t)r_err_inverter3_overspeed;
            tmp.generalerrorbits.err_inverter4_overspeed =
                (uint8_t)r_err_inverter4_overspeed;
            tmp.generalerrorbits.err_inverter1_controlerror =
                (uint8_t)r_err_inverter1_controlerror;
            tmp.generalerrorbits.err_inverter2_controlerror =
                (uint8_t)r_err_inverter2_controlerror;
            tmp.generalerrorbits.err_inverter3_controlerror =
                (uint8_t)r_err_inverter3_controlerror;
            tmp.generalerrorbits.err_inverter4_controlerror =
                (uint8_t)r_err_inverter4_controlerror;
            tmp.generalerrorbits.err_inverter1_overcurrent =
                (uint8_t)r_err_inverter1_overcurrent;
            tmp.generalerrorbits.err_inverter2_overcurrent =
                (uint8_t)r_err_inverter2_overcurrent;
            tmp.generalerrorbits.err_inverter3_overcurrent =
                (uint8_t)r_err_inverter3_overcurrent;
            tmp.generalerrorbits.err_inverter4_overcurrent =
                (uint8_t)r_err_inverter4_overcurrent;
            tmp.generalerrorbits.err_inverter1_short_circuit =
                (uint8_t)r_err_inverter1_short_circuit;
            tmp.generalerrorbits.err_inverter2_short_circuit =
                (uint8_t)r_err_inverter2_short_circuit;
            tmp.generalerrorbits.err_inverter3_short_circuit =
                (uint8_t)r_err_inverter3_short_circuit;
            tmp.generalerrorbits.err_inverter4_short_circuit =
                (uint8_t)r_err_inverter4_short_circuit;
            tmp.generalerrorbits.err_inverter1_sum_phase_currents =
                (uint8_t)r_err_inverter1_sum_phase_currents;
            tmp.generalerrorbits.err_inverter2_sum_phase_currents =
                (uint8_t)r_err_inverter2_sum_phase_currents;
            tmp.generalerrorbits.err_inverter3_sum_phase_currents =
                (uint8_t)r_err_inverter3_sum_phase_currents;
            tmp.generalerrorbits.err_inverter4_sum_phase_currents =
                (uint8_t)r_err_inverter4_sum_phase_currents;
            tmp.generalerrorbits.err_inverter1_internal_fault =
                (uint8_t)r_err_inverter1_internal_fault;
            tmp.generalerrorbits.err_inverter2_internal_fault =
                (uint8_t)r_err_inverter2_internal_fault;
            tmp.generalerrorbits.err_inverter3_internal_fault =
                (uint8_t)r_err_inverter3_internal_fault;
            tmp.generalerrorbits.err_inverter4_internal_fault =
                (uint8_t)r_err_inverter4_internal_fault;
            *size = (size_t)can_inverters_byte_size_generalerrorbits;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_GENERALERRORBITS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.inverter4outboundb.idsetpoint =
                (float)r_idsetpoint;
            tmp.inverter4outboundb.idactual =
                (float)r_idactual;
            tmp.inverter4outboundb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.inverter4outboundb.iqactual =
                (float)r_iqactual;
            tmp.inverter4outboundb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_inverter4outboundb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER4OUTBOUNDB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.inverter3outboundb.idsetpoint =
                (float)r_idsetpoint;
            tmp.inverter3outboundb.idactual =
                (float)r_idactual;
            tmp.inverter3outboundb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.inverter3outboundb.iqactual =
                (float)r_iqactual;
            tmp.inverter3outboundb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_inverter3outboundb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER3OUTBOUNDB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.inverter2outboundb.idsetpoint =
                (float)r_idsetpoint;
            tmp.inverter2outboundb.idactual =
                (float)r_idactual;
            tmp.inverter2outboundb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.inverter2outboundb.iqactual =
                (float)r_iqactual;
            tmp.inverter2outboundb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_inverter2outboundb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER2OUTBOUNDB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.inverter4outbounda.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.inverter4outbounda.inverterready =
                (uint8_t)r_inverterready;
            tmp.inverter4outbounda.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.inverter4outbounda.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.inverter4outbounda.torqueactual =
                (float)r_torqueactual;
            tmp.inverter4outbounda.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.inverter4outbounda.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.inverter4outbounda.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_inverter4outbounda;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER4OUTBOUNDA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.inverter3outbounda.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.inverter3outbounda.inverterready =
                (uint8_t)r_inverterready;
            tmp.inverter3outbounda.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.inverter3outbounda.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.inverter3outbounda.torqueactual =
                (float)r_torqueactual;
            tmp.inverter3outbounda.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.inverter3outbounda.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.inverter3outbounda.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_inverter3outbounda;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER3OUTBOUNDA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.inverter2outbounda.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.inverter2outbounda.inverterready =
                (uint8_t)r_inverterready;
            tmp.inverter2outbounda.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.inverter2outbounda.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.inverter2outbounda.torqueactual =
                (float)r_torqueactual;
            tmp.inverter2outbounda.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.inverter2outbounda.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.inverter2outbounda.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_inverter2outbounda;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER2OUTBOUNDA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND: {
            union CanInvertersMessages tmp;
            float r_dclinkvoltage12actual;
            float r_dclinkvoltage34actual;
            float r_switchingfrequency;
            uint8_t r_dclinkgood12;
            uint8_t r_dclinkgood34;
            uint8_t r_mirrorcontrolenable;
            uint8_t r_mirrorcontroldisable;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_dclinkvoltage12actual,
                   &r_dclinkvoltage34actual,
                   &r_switchingfrequency,
                   &r_dclinkgood12,
                   &r_dclinkgood34,
                   &r_mirrorcontrolenable,
                   &r_mirrorcontroldisable);

            tmp.generaloutbound.dclinkvoltage12actual =
                (float)r_dclinkvoltage12actual;
            tmp.generaloutbound.dclinkvoltage34actual =
                (float)r_dclinkvoltage34actual;
            tmp.generaloutbound.switchingfrequency =
                (float)r_switchingfrequency;
            tmp.generaloutbound.dclinkgood12 =
                (uint8_t)r_dclinkgood12;
            tmp.generaloutbound.dclinkgood34 =
                (uint8_t)r_dclinkgood34;
            tmp.generaloutbound.mirrorcontrolenable =
                (uint8_t)r_mirrorcontrolenable;
            tmp.generaloutbound.mirrorcontroldisable =
                (uint8_t)r_mirrorcontroldisable;
            *size = (size_t)can_inverters_byte_size_generaloutbound;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_GENERALOUTBOUND, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB: {
            union CanInvertersMessages tmp;
            float r_idsetpoint;
            float r_idactual;
            float r_iqsetpoint;
            float r_iqactual;
            int16_t r_speedactual;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNi16 ",",
                   &r_idsetpoint,
                   &r_idactual,
                   &r_iqsetpoint,
                   &r_iqactual,
                   &r_speedactual);

            tmp.inverter1outboundb.idsetpoint =
                (float)r_idsetpoint;
            tmp.inverter1outboundb.idactual =
                (float)r_idactual;
            tmp.inverter1outboundb.iqsetpoint =
                (float)r_iqsetpoint;
            tmp.inverter1outboundb.iqactual =
                (float)r_iqactual;
            tmp.inverter1outboundb.speedactual =
                (int16_t)r_speedactual;
            *size = (size_t)can_inverters_byte_size_inverter1outboundb;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER1OUTBOUNDB, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA: {
            union CanInvertersMessages tmp;
            uint8_t r_inverterstate;
            uint8_t r_inverterready;
            uint8_t r_deratingindication;
            float r_deratingcurrent;
            float r_torqueactual;
            float r_torquesetpoint;
            float r_temperaturemotor;
            float r_temperaturepowerswitches;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inverterstate,
                   &r_inverterready,
                   &r_deratingindication,
                   &r_deratingcurrent,
                   &r_torqueactual,
                   &r_torquesetpoint,
                   &r_temperaturemotor,
                   &r_temperaturepowerswitches);

            tmp.inverter1outbounda.inverterstate =
                (uint8_t)r_inverterstate;
            tmp.inverter1outbounda.inverterready =
                (uint8_t)r_inverterready;
            tmp.inverter1outbounda.deratingindication =
                (uint8_t)r_deratingindication;
            tmp.inverter1outbounda.deratingcurrent =
                (float)r_deratingcurrent;
            tmp.inverter1outbounda.torqueactual =
                (float)r_torqueactual;
            tmp.inverter1outbounda.torquesetpoint =
                (float)r_torquesetpoint;
            tmp.inverter1outbounda.temperaturemotor =
                (float)r_temperaturemotor;
            tmp.inverter1outbounda.temperaturepowerswitches =
                (float)r_temperaturepowerswitches;
            *size = (size_t)can_inverters_byte_size_inverter1outbounda;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER1OUTBOUNDA, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.inverter4setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.inverter4setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.inverter4setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.inverter4setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.inverter4setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.inverter4setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.inverter4setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.inverter4setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_inverter4setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER4SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.inverter3setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.inverter3setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.inverter3setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.inverter3setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.inverter3setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.inverter3setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.inverter3setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.inverter3setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_inverter3setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER3SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.inverter2setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.inverter2setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.inverter2setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.inverter2setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.inverter2setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.inverter2setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.inverter2setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.inverter2setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_inverter2setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER2SETPOINTS, &tmp, data);
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS: {
            union CanInvertersMessages tmp;
            uint8_t r_enableinverter;
            uint8_t r_reseterror;
            uint8_t r_ascallowed;
            uint8_t r_currentcontrol;
            uint8_t r_ackerr;
            int16_t r_speedsetpoint;
            float r_torquelimitpositive;
            float r_torquelimitnegative;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNi16 ","
                   "%f,"
                   "%f,",
                   &r_enableinverter,
                   &r_reseterror,
                   &r_ascallowed,
                   &r_currentcontrol,
                   &r_ackerr,
                   &r_speedsetpoint,
                   &r_torquelimitpositive,
                   &r_torquelimitnegative);

            tmp.inverter1setpoints.enableinverter =
                (uint8_t)r_enableinverter;
            tmp.inverter1setpoints.reseterror =
                (uint8_t)r_reseterror;
            tmp.inverter1setpoints.ascallowed =
                (uint8_t)r_ascallowed;
            tmp.inverter1setpoints.currentcontrol =
                (uint8_t)r_currentcontrol;
            tmp.inverter1setpoints.ackerr =
                (uint8_t)r_ackerr;
            tmp.inverter1setpoints.speedsetpoint =
                (int16_t)r_speedsetpoint;
            tmp.inverter1setpoints.torquelimitpositive =
                (float)r_torquelimitpositive;
            tmp.inverter1setpoints.torquelimitnegative =
                (float)r_torquelimitnegative;
            *size = (size_t)can_inverters_byte_size_inverter1setpoints;
            return can_inverters_api_serialize_from_index(CAN_INVERTERS_MESSAGE_INDEX_INVERTER1SETPOINTS, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int inverters_n_fields_from_id(enum CanInvertersMessageFrameId id) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return 50;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return 7;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return 8;
        default:
            break;
    }

    return 0;
}
int inverters_fields_types_from_id(enum CanInvertersMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            if (fields_types_size < 50)
                return 0;
            fields_types[0] = e_inverters_generalerrorbits_err_controldisabled;
            fields_types[1] = e_inverters_generalerrorbits_err_lv_supply;
            fields_types[2] = e_inverters_generalerrorbits_err_inverter1_2_dc_undervoltage;
            fields_types[3] = e_inverters_generalerrorbits_err_inverter3_4_dc_undervoltage;
            fields_types[4] = e_inverters_generalerrorbits_err_inverter1_2_dc_overvoltage;
            fields_types[5] = e_inverters_generalerrorbits_err_inverter3_4_dc_overvoltage;
            fields_types[6] = e_inverters_generalerrorbits_err_inverter1_timeout_comm;
            fields_types[7] = e_inverters_generalerrorbits_err_inverter2_timeout_comm;
            fields_types[8] = e_inverters_generalerrorbits_err_inverter3_timeout_comm;
            fields_types[9] = e_inverters_generalerrorbits_err_inverter4_timeout_comm;
            fields_types[10] = e_inverters_generalerrorbits_err_inverter1_disable_under_load;
            fields_types[11] = e_inverters_generalerrorbits_err_inverter2_disable_under_load;
            fields_types[12] = e_inverters_generalerrorbits_err_inverter3_disable_under_load;
            fields_types[13] = e_inverters_generalerrorbits_err_inverter4_disable_under_load;
            fields_types[14] = e_inverters_generalerrorbits_err_inverter1_position_sensor;
            fields_types[15] = e_inverters_generalerrorbits_err_inverter2_position_sensor;
            fields_types[16] = e_inverters_generalerrorbits_err_inverter3_position_sensor;
            fields_types[17] = e_inverters_generalerrorbits_err_inverter4_position_sensor;
            fields_types[18] = e_inverters_generalerrorbits_err_inverter1_motortemperature;
            fields_types[19] = e_inverters_generalerrorbits_err_inverter2_motortemperature;
            fields_types[20] = e_inverters_generalerrorbits_err_inverter3_motortemperature;
            fields_types[21] = e_inverters_generalerrorbits_err_inverter4_motortemperature;
            fields_types[22] = e_inverters_generalerrorbits_err_inverter1_overtemperature;
            fields_types[23] = e_inverters_generalerrorbits_err_inverter2_overtemperature;
            fields_types[24] = e_inverters_generalerrorbits_err_inverter3_overtemperature;
            fields_types[25] = e_inverters_generalerrorbits_err_inverter4_overtemperature;
            fields_types[26] = e_inverters_generalerrorbits_err_inverter1_overspeed;
            fields_types[27] = e_inverters_generalerrorbits_err_inverter2_overspeed;
            fields_types[28] = e_inverters_generalerrorbits_err_inverter3_overspeed;
            fields_types[29] = e_inverters_generalerrorbits_err_inverter4_overspeed;
            fields_types[30] = e_inverters_generalerrorbits_err_inverter1_controlerror;
            fields_types[31] = e_inverters_generalerrorbits_err_inverter2_controlerror;
            fields_types[32] = e_inverters_generalerrorbits_err_inverter3_controlerror;
            fields_types[33] = e_inverters_generalerrorbits_err_inverter4_controlerror;
            fields_types[34] = e_inverters_generalerrorbits_err_inverter1_overcurrent;
            fields_types[35] = e_inverters_generalerrorbits_err_inverter2_overcurrent;
            fields_types[36] = e_inverters_generalerrorbits_err_inverter3_overcurrent;
            fields_types[37] = e_inverters_generalerrorbits_err_inverter4_overcurrent;
            fields_types[38] = e_inverters_generalerrorbits_err_inverter1_short_circuit;
            fields_types[39] = e_inverters_generalerrorbits_err_inverter2_short_circuit;
            fields_types[40] = e_inverters_generalerrorbits_err_inverter3_short_circuit;
            fields_types[41] = e_inverters_generalerrorbits_err_inverter4_short_circuit;
            fields_types[42] = e_inverters_generalerrorbits_err_inverter1_sum_phase_currents;
            fields_types[43] = e_inverters_generalerrorbits_err_inverter2_sum_phase_currents;
            fields_types[44] = e_inverters_generalerrorbits_err_inverter3_sum_phase_currents;
            fields_types[45] = e_inverters_generalerrorbits_err_inverter4_sum_phase_currents;
            fields_types[46] = e_inverters_generalerrorbits_err_inverter1_internal_fault;
            fields_types[47] = e_inverters_generalerrorbits_err_inverter2_internal_fault;
            fields_types[48] = e_inverters_generalerrorbits_err_inverter3_internal_fault;
            fields_types[49] = e_inverters_generalerrorbits_err_inverter4_internal_fault;
            return 50;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter4outbounda_inverterstate;
            fields_types[1] = e_inverters_inverter4outbounda_inverterready;
            fields_types[2] = e_inverters_inverter4outbounda_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter3outbounda_inverterstate;
            fields_types[1] = e_inverters_inverter3outbounda_inverterready;
            fields_types[2] = e_inverters_inverter3outbounda_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter2outbounda_inverterstate;
            fields_types[1] = e_inverters_inverter2outbounda_inverterready;
            fields_types[2] = e_inverters_inverter2outbounda_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_generaloutbound_dclinkgood12;
            fields_types[4] = e_inverters_generaloutbound_dclinkgood34;
            fields_types[5] = e_inverters_generaloutbound_mirrorcontrolenable;
            fields_types[6] = e_inverters_generaloutbound_mirrorcontroldisable;
            return 7;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_inverters_float;
            fields_types[1] = e_inverters_float;
            fields_types[2] = e_inverters_float;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_int16_t;
            return 5;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter1outbounda_inverterstate;
            fields_types[1] = e_inverters_inverter1outbounda_inverterready;
            fields_types[2] = e_inverters_inverter1outbounda_deratingindication;
            fields_types[3] = e_inverters_float;
            fields_types[4] = e_inverters_float;
            fields_types[5] = e_inverters_float;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter4setpoints_enableinverter;
            fields_types[1] = e_inverters_inverter4setpoints_reseterror;
            fields_types[2] = e_inverters_inverter4setpoints_ascallowed;
            fields_types[3] = e_inverters_inverter4setpoints_currentcontrol;
            fields_types[4] = e_inverters_inverter4setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter3setpoints_enableinverter;
            fields_types[1] = e_inverters_inverter3setpoints_reseterror;
            fields_types[2] = e_inverters_inverter3setpoints_ascallowed;
            fields_types[3] = e_inverters_inverter3setpoints_currentcontrol;
            fields_types[4] = e_inverters_inverter3setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter2setpoints_enableinverter;
            fields_types[1] = e_inverters_inverter2setpoints_reseterror;
            fields_types[2] = e_inverters_inverter2setpoints_ascallowed;
            fields_types[3] = e_inverters_inverter2setpoints_currentcontrol;
            fields_types[4] = e_inverters_inverter2setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            if (fields_types_size < 8)
                return 0;
            fields_types[0] = e_inverters_inverter1setpoints_enableinverter;
            fields_types[1] = e_inverters_inverter1setpoints_reseterror;
            fields_types[2] = e_inverters_inverter1setpoints_ascallowed;
            fields_types[3] = e_inverters_inverter1setpoints_currentcontrol;
            fields_types[4] = e_inverters_inverter1setpoints_ackerr;
            fields_types[5] = e_inverters_int16_t;
            fields_types[6] = e_inverters_float;
            fields_types[7] = e_inverters_float;
            return 8;
        default:
            break;
    }
    return 0;
}
int inverters_generalerrorbits_err_controldisabled_enum_to_string(enum CanInvertersGeneralerrorbitsErrControldisabled value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_ENABLE_LOW_OR_DISABLE_HIGH");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_CONTROLDISABLED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_lv_supply_enum_to_string(enum CanInvertersGeneralerrorbitsErrLvSupply value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_SUPPLY_INSUFFICIENT:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_SUPPLY_INSUFFICIENT");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_LV_SUPPLY_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_2_dc_undervoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter12DcUndervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_4_dc_undervoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter34DcUndervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_UNDERVOLTAGE_OCCURED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_2_dc_overvoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter12DcOvervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_4_dc_overvoltage_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter34DcOvervoltage value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_OVERVOLTAGE_OCCURED_700V");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_timeout_comm_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4TimeoutComm value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_TIMEOUT_OF_COMMUNICATION");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_disable_under_load_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4DisableUnderLoad value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_RECEIVED_ENABLE_LOW_UNDER_LOAD");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_position_sensor_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4PositionSensor value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_ERROR_POSITION_SENSOR");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_motortemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Motortemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_MOTOR_TEMP_MEASUREMENT_FAULTY");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_overtemperature_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overtemperature value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_OVERTEMPERATURE_MOTOR_INVERTER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_overspeed_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overspeed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_SPEED_LIMIT_HAS_BEEN_EXCEEDED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERSPEED_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_controlerror_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Controlerror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_CONTROL_ERROR_CURRENT_CONTROLLER");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_overcurrent_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4Overcurrent value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_OVERCURRENT_OCCURED_IN_A_PHASE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_short_circuit_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4ShortCircuit value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_DESAT_PROTECTION_HAS_TRIGGERED");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_sum_phase_currents_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4SumPhaseCurrents value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_SUM_PHASE_CURRENTS_IMPLAUSIBLE");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter1_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter1InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter2_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter2InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter3_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter3InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generalerrorbits_err_inverter4_internal_fault_enum_to_string(enum CanInvertersGeneralerrorbitsErrInverter4InternalFault value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_INTERNAL_INVERTER_FAULT");
        case CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_NO_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT_NO_ERROR");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter4outbounda_inverterstate_enum_to_string(enum CanInvertersInverter4outboundaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4outbounda_inverterready_enum_to_string(enum CanInvertersInverter4outboundaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_READY");
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4outbounda_deratingindication_enum_to_string(enum CanInvertersInverter4outboundaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter3outbounda_inverterstate_enum_to_string(enum CanInvertersInverter3outboundaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3outbounda_inverterready_enum_to_string(enum CanInvertersInverter3outboundaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_READY");
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3outbounda_deratingindication_enum_to_string(enum CanInvertersInverter3outboundaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter2outbounda_inverterstate_enum_to_string(enum CanInvertersInverter2outboundaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2outbounda_inverterready_enum_to_string(enum CanInvertersInverter2outboundaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_READY");
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2outbounda_deratingindication_enum_to_string(enum CanInvertersInverter2outboundaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_generaloutbound_dclinkgood12_enum_to_string(enum CanInvertersGeneraloutboundDclinkgood12 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_GOOD_FOR_INV1_2");
        case CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD12_DCLINK_VOLTAGE_LOW_FOR_INV1_2");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generaloutbound_dclinkgood34_enum_to_string(enum CanInvertersGeneraloutboundDclinkgood34 value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_GOOD_FOR_INV3_4");
        case CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_DCLINKGOOD34_DCLINK_VOLTAGE_LOW_FOR_INV3_4");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generaloutbound_mirrorcontrolenable_enum_to_string(enum CanInvertersGeneraloutboundMirrorcontrolenable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONDITION_FULFILLED");
        case CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLENABLE_CONTROL_DISABLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_generaloutbound_mirrorcontroldisable_enum_to_string(enum CanInvertersGeneraloutboundMirrorcontroldisable value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONTROL_DISABLED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONTROL_DISABLED");
        case CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONDITION_FULFILLED:
            return sprintf(buffer, "CAN_INVERTERS_GENERALOUTBOUND_MIRRORCONTROLDISABLE_CONDITION_FULFILLED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter1outbounda_inverterstate_enum_to_string(enum CanInvertersInverter1outboundaInverterstate value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_CONFIG_VALUES_MISSING");
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_ERROR");
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_DRIVE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_DRIVE");
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_IDLE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERSTATE_IDLE");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1outbounda_inverterready_enum_to_string(enum CanInvertersInverter1outboundaInverterready value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_READY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_READY");
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_NOTREADY:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_INVERTERREADY_NOTREADY");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1outbounda_deratingindication_enum_to_string(enum CanInvertersInverter1outboundaDeratingindication value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_LIMITTED");
        case CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1OUTBOUNDA_DERATINGINDICATION_ISMAX_IS_NOT_LIMITTED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter4setpoints_enableinverter_enum_to_string(enum CanInvertersInverter4setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4setpoints_reseterror_enum_to_string(enum CanInvertersInverter4setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4setpoints_ascallowed_enum_to_string(enum CanInvertersInverter4setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter4setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter4setpoints_ackerr_enum_to_string(enum CanInvertersInverter4setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER4SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter3setpoints_enableinverter_enum_to_string(enum CanInvertersInverter3setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3setpoints_reseterror_enum_to_string(enum CanInvertersInverter3setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3setpoints_ascallowed_enum_to_string(enum CanInvertersInverter3setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter3setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter3setpoints_ackerr_enum_to_string(enum CanInvertersInverter3setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER3SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter2setpoints_enableinverter_enum_to_string(enum CanInvertersInverter2setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2setpoints_reseterror_enum_to_string(enum CanInvertersInverter2setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2setpoints_ascallowed_enum_to_string(enum CanInvertersInverter2setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter2setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter2setpoints_ackerr_enum_to_string(enum CanInvertersInverter2setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER2SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

int inverters_inverter1setpoints_enableinverter_enum_to_string(enum CanInvertersInverter1setpointsEnableinverter value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_ENABLE_CONTROL");
        case CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ENABLEINVERTER_DISABLE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1setpoints_reseterror_enum_to_string(enum CanInvertersInverter1setpointsReseterror value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_RESET_ERROR:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_RESET_ERROR");
        case CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_RESETERROR_");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1setpoints_ascallowed_enum_to_string(enum CanInvertersInverter1setpointsAscallowed value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_ALLOWED");
        case CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ASCALLOWED_NOT_ALLOWED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1setpoints_currentcontrol_enum_to_string(enum CanInvertersInverter1setpointsCurrentcontrol value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_CURRENT_CONTROL");
        case CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_CURRENTCONTROL_SPEED_OR_TORQUE_CONTROL");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}
int inverters_inverter1setpoints_ackerr_enum_to_string(enum CanInvertersInverter1setpointsAckerr value, char *buffer) {
    switch (value) {
        case CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_RESET_ERRORBITS_ON_RISING_EDGE");
        case CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED:
            return sprintf(buffer, "CAN_INVERTERS_INVERTER1SETPOINTS_ACKERR_ERRORBITS_REMAIN_LATCHED");
        default:
            break;
    }
    sprintf(buffer, CANLIB_UNKNOWN);
    return -1;
}

std::vector<std::string> inverters_enum_fields_from_message(const std::string &msg_name) {
    std::vector<std::string> ret;

    if (msg_name == GENERALERRORBITS) {
        ret.push_back("err_controldisabled");
        ret.push_back("err_lv_supply");
        ret.push_back("err_inverter1_2_dc_undervoltage");
        ret.push_back("err_inverter3_4_dc_undervoltage");
        ret.push_back("err_inverter1_2_dc_overvoltage");
        ret.push_back("err_inverter3_4_dc_overvoltage");
        ret.push_back("err_inverter1_timeout_comm");
        ret.push_back("err_inverter2_timeout_comm");
        ret.push_back("err_inverter3_timeout_comm");
        ret.push_back("err_inverter4_timeout_comm");
        ret.push_back("err_inverter1_disable_under_load");
        ret.push_back("err_inverter2_disable_under_load");
        ret.push_back("err_inverter3_disable_under_load");
        ret.push_back("err_inverter4_disable_under_load");
        ret.push_back("err_inverter1_position_sensor");
        ret.push_back("err_inverter2_position_sensor");
        ret.push_back("err_inverter3_position_sensor");
        ret.push_back("err_inverter4_position_sensor");
        ret.push_back("err_inverter1_motortemperature");
        ret.push_back("err_inverter2_motortemperature");
        ret.push_back("err_inverter3_motortemperature");
        ret.push_back("err_inverter4_motortemperature");
        ret.push_back("err_inverter1_overtemperature");
        ret.push_back("err_inverter2_overtemperature");
        ret.push_back("err_inverter3_overtemperature");
        ret.push_back("err_inverter4_overtemperature");
        ret.push_back("err_inverter1_overspeed");
        ret.push_back("err_inverter2_overspeed");
        ret.push_back("err_inverter3_overspeed");
        ret.push_back("err_inverter4_overspeed");
        ret.push_back("err_inverter1_controlerror");
        ret.push_back("err_inverter2_controlerror");
        ret.push_back("err_inverter3_controlerror");
        ret.push_back("err_inverter4_controlerror");
        ret.push_back("err_inverter1_overcurrent");
        ret.push_back("err_inverter2_overcurrent");
        ret.push_back("err_inverter3_overcurrent");
        ret.push_back("err_inverter4_overcurrent");
        ret.push_back("err_inverter1_short_circuit");
        ret.push_back("err_inverter2_short_circuit");
        ret.push_back("err_inverter3_short_circuit");
        ret.push_back("err_inverter4_short_circuit");
        ret.push_back("err_inverter1_sum_phase_currents");
        ret.push_back("err_inverter2_sum_phase_currents");
        ret.push_back("err_inverter3_sum_phase_currents");
        ret.push_back("err_inverter4_sum_phase_currents");
        ret.push_back("err_inverter1_internal_fault");
        ret.push_back("err_inverter2_internal_fault");
        ret.push_back("err_inverter3_internal_fault");
        ret.push_back("err_inverter4_internal_fault");
    }

    if (msg_name == INVERTER4OUTBOUNDA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == INVERTER3OUTBOUNDA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == INVERTER2OUTBOUNDA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == GENERALOUTBOUND) {
        ret.push_back("dclinkgood12");
        ret.push_back("dclinkgood34");
        ret.push_back("mirrorcontrolenable");
        ret.push_back("mirrorcontroldisable");
    }

    if (msg_name == INVERTER1OUTBOUNDA) {
        ret.push_back("inverterstate");
        ret.push_back("inverterready");
        ret.push_back("deratingindication");
    }

    if (msg_name == INVERTER4SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == INVERTER3SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == INVERTER2SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    if (msg_name == INVERTER1SETPOINTS) {
        ret.push_back("enableinverter");
        ret.push_back("reseterror");
        ret.push_back("ascallowed");
        ret.push_back("currentcontrol");
        ret.push_back("ackerr");
    }

    return ret;
}
std::vector<std::string> inverters_enum_names_from_fields(const std::string &msg_name, const std::string &sgn_name) {
    std::vector<std::string> ret;

    if (msg_name == GENERALERRORBITS) {
        if (sgn_name == GENERALERRORBITS_ERR_CONTROLDISABLED) {
            ret.push_back("Enable low or Disable high");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_LV_SUPPLY) {
            ret.push_back("supply insufficient");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_2_DC_UNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_4_DC_UNDERVOLTAGE) {
            ret.push_back("undervoltage occured");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_2_DC_OVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_4_DC_OVERVOLTAGE) {
            ret.push_back("overvoltage occured (>700V)");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_TIMEOUT_COMM) {
            ret.push_back("Timeout of communication");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_DISABLE_UNDER_LOAD) {
            ret.push_back("Received enable low under load");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_POSITION_SENSOR) {
            ret.push_back("Error position sensor");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_MOTORTEMPERATURE) {
            ret.push_back("motor temp measurement faulty");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_OVERTEMPERATURE) {
            ret.push_back("overtemperature motor/inverter");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_OVERSPEED) {
            ret.push_back("speed limit has been exceeded");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_CONTROLERROR) {
            ret.push_back("control error current controller");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_OVERCURRENT) {
            ret.push_back("overcurrent occured in a phase");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_SHORT_CIRCUIT) {
            ret.push_back("desat protection has triggered");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_SUM_PHASE_CURRENTS) {
            ret.push_back("Sum phase currents implausible");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER1_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER2_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER3_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
        if (sgn_name == GENERALERRORBITS_ERR_INVERTER4_INTERNAL_FAULT) {
            ret.push_back("internal inverter fault");
            ret.push_back("no error");
            return ret;
        }
    }
    if (msg_name == INVERTER4OUTBOUNDA) {
        if (sgn_name == INVERTER4OUTBOUNDA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == INVERTER4OUTBOUNDA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == INVERTER4OUTBOUNDA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == INVERTER3OUTBOUNDA) {
        if (sgn_name == INVERTER3OUTBOUNDA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == INVERTER3OUTBOUNDA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == INVERTER3OUTBOUNDA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == INVERTER2OUTBOUNDA) {
        if (sgn_name == INVERTER2OUTBOUNDA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == INVERTER2OUTBOUNDA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == INVERTER2OUTBOUNDA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == GENERALOUTBOUND) {
        if (sgn_name == GENERALOUTBOUND_DCLINKGOOD12) {
            ret.push_back("DC-Link voltage good for inv1+2");
            ret.push_back("DC-Link voltage low for inv1+2");
            return ret;
        }
        if (sgn_name == GENERALOUTBOUND_DCLINKGOOD34) {
            ret.push_back("DC-Link voltage good for inv3+4");
            ret.push_back("DC-Link voltage low for inv3+4");
            return ret;
        }
        if (sgn_name == GENERALOUTBOUND_MIRRORCONTROLENABLE) {
            ret.push_back("Condition fulfilled");
            ret.push_back("Control Disabled");
            return ret;
        }
        if (sgn_name == GENERALOUTBOUND_MIRRORCONTROLDISABLE) {
            ret.push_back("Control disabled");
            ret.push_back("Condition fulfilled");
            return ret;
        }
    }
    if (msg_name == INVERTER1OUTBOUNDA) {
        if (sgn_name == INVERTER1OUTBOUNDA_INVERTERSTATE) {
            ret.push_back("Config values missing");
            ret.push_back("Error");
            ret.push_back("Drive");
            ret.push_back("Idle");
            return ret;
        }
        if (sgn_name == INVERTER1OUTBOUNDA_INVERTERREADY) {
            ret.push_back("Ready");
            ret.push_back("NotReady");
            return ret;
        }
        if (sgn_name == INVERTER1OUTBOUNDA_DERATINGINDICATION) {
            ret.push_back("'Is-Max' is limitted");
            ret.push_back("'Is-Max' is not limitted");
            return ret;
        }
    }
    if (msg_name == INVERTER4SETPOINTS) {
        if (sgn_name == INVERTER4SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == INVERTER4SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == INVERTER4SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == INVERTER4SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == INVERTER4SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == INVERTER3SETPOINTS) {
        if (sgn_name == INVERTER3SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == INVERTER3SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == INVERTER3SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == INVERTER3SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == INVERTER3SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == INVERTER2SETPOINTS) {
        if (sgn_name == INVERTER2SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == INVERTER2SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == INVERTER2SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == INVERTER2SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == INVERTER2SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }
    if (msg_name == INVERTER1SETPOINTS) {
        if (sgn_name == INVERTER1SETPOINTS_ENABLEINVERTER) {
            ret.push_back("enable control");
            ret.push_back("disable control");
            return ret;
        }
        if (sgn_name == INVERTER1SETPOINTS_RESETERROR) {
            ret.push_back("reset error");
            ret.push_back("-");
            return ret;
        }
        if (sgn_name == INVERTER1SETPOINTS_ASCALLOWED) {
            ret.push_back("allowed");
            ret.push_back("not allowed");
            return ret;
        }
        if (sgn_name == INVERTER1SETPOINTS_CURRENTCONTROL) {
            ret.push_back("Current control");
            ret.push_back("Speed or torque control");
            return ret;
        }
        if (sgn_name == INVERTER1SETPOINTS_ACKERR) {
            ret.push_back("Reset errorbits on rising edge");
            ret.push_back("Errorbits remain latched");
            return ret;
        }
    }

    return ret;
}

int inverters_generalerrorbits_to_string(struct CanInvertersGeneralerrorbits message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.err_controldisabled,
        message.err_lv_supply,
        message.err_inverter1_2_dc_undervoltage,
        message.err_inverter3_4_dc_undervoltage,
        message.err_inverter1_2_dc_overvoltage,
        message.err_inverter3_4_dc_overvoltage,
        message.err_inverter1_timeout_comm,
        message.err_inverter2_timeout_comm,
        message.err_inverter3_timeout_comm,
        message.err_inverter4_timeout_comm,
        message.err_inverter1_disable_under_load,
        message.err_inverter2_disable_under_load,
        message.err_inverter3_disable_under_load,
        message.err_inverter4_disable_under_load,
        message.err_inverter1_position_sensor,
        message.err_inverter2_position_sensor,
        message.err_inverter3_position_sensor,
        message.err_inverter4_position_sensor,
        message.err_inverter1_motortemperature,
        message.err_inverter2_motortemperature,
        message.err_inverter3_motortemperature,
        message.err_inverter4_motortemperature,
        message.err_inverter1_overtemperature,
        message.err_inverter2_overtemperature,
        message.err_inverter3_overtemperature,
        message.err_inverter4_overtemperature,
        message.err_inverter1_overspeed,
        message.err_inverter2_overspeed,
        message.err_inverter3_overspeed,
        message.err_inverter4_overspeed,
        message.err_inverter1_controlerror,
        message.err_inverter2_controlerror,
        message.err_inverter3_controlerror,
        message.err_inverter4_controlerror,
        message.err_inverter1_overcurrent,
        message.err_inverter2_overcurrent,
        message.err_inverter3_overcurrent,
        message.err_inverter4_overcurrent,
        message.err_inverter1_short_circuit,
        message.err_inverter2_short_circuit,
        message.err_inverter3_short_circuit,
        message.err_inverter4_short_circuit,
        message.err_inverter1_sum_phase_currents,
        message.err_inverter2_sum_phase_currents,
        message.err_inverter3_sum_phase_currents,
        message.err_inverter4_sum_phase_currents,
        message.err_inverter1_internal_fault,
        message.err_inverter2_internal_fault,
        message.err_inverter3_internal_fault,
        message.err_inverter4_internal_fault

    );
}

int inverters_generalerrorbits_to_string_file(struct CanInvertersGeneralerrorbits message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.err_controldisabled,
        message.err_lv_supply,
        message.err_inverter1_2_dc_undervoltage,
        message.err_inverter3_4_dc_undervoltage,
        message.err_inverter1_2_dc_overvoltage,
        message.err_inverter3_4_dc_overvoltage,
        message.err_inverter1_timeout_comm,
        message.err_inverter2_timeout_comm,
        message.err_inverter3_timeout_comm,
        message.err_inverter4_timeout_comm,
        message.err_inverter1_disable_under_load,
        message.err_inverter2_disable_under_load,
        message.err_inverter3_disable_under_load,
        message.err_inverter4_disable_under_load,
        message.err_inverter1_position_sensor,
        message.err_inverter2_position_sensor,
        message.err_inverter3_position_sensor,
        message.err_inverter4_position_sensor,
        message.err_inverter1_motortemperature,
        message.err_inverter2_motortemperature,
        message.err_inverter3_motortemperature,
        message.err_inverter4_motortemperature,
        message.err_inverter1_overtemperature,
        message.err_inverter2_overtemperature,
        message.err_inverter3_overtemperature,
        message.err_inverter4_overtemperature,
        message.err_inverter1_overspeed,
        message.err_inverter2_overspeed,
        message.err_inverter3_overspeed,
        message.err_inverter4_overspeed,
        message.err_inverter1_controlerror,
        message.err_inverter2_controlerror,
        message.err_inverter3_controlerror,
        message.err_inverter4_controlerror,
        message.err_inverter1_overcurrent,
        message.err_inverter2_overcurrent,
        message.err_inverter3_overcurrent,
        message.err_inverter4_overcurrent,
        message.err_inverter1_short_circuit,
        message.err_inverter2_short_circuit,
        message.err_inverter3_short_circuit,
        message.err_inverter4_short_circuit,
        message.err_inverter1_sum_phase_currents,
        message.err_inverter2_sum_phase_currents,
        message.err_inverter3_sum_phase_currents,
        message.err_inverter4_sum_phase_currents,
        message.err_inverter1_internal_fault,
        message.err_inverter2_internal_fault,
        message.err_inverter3_internal_fault,
        message.err_inverter4_internal_fault

    );
}

int inverters_generalerrorbits_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "err_controldisabled"
        ","
        "err_lv_supply"
        ","
        "err_inverter1_2_dc_undervoltage"
        ","
        "err_inverter3_4_dc_undervoltage"
        ","
        "err_inverter1_2_dc_overvoltage"
        ","
        "err_inverter3_4_dc_overvoltage"
        ","
        "err_inverter1_timeout_comm"
        ","
        "err_inverter2_timeout_comm"
        ","
        "err_inverter3_timeout_comm"
        ","
        "err_inverter4_timeout_comm"
        ","
        "err_inverter1_disable_under_load"
        ","
        "err_inverter2_disable_under_load"
        ","
        "err_inverter3_disable_under_load"
        ","
        "err_inverter4_disable_under_load"
        ","
        "err_inverter1_position_sensor"
        ","
        "err_inverter2_position_sensor"
        ","
        "err_inverter3_position_sensor"
        ","
        "err_inverter4_position_sensor"
        ","
        "err_inverter1_motortemperature"
        ","
        "err_inverter2_motortemperature"
        ","
        "err_inverter3_motortemperature"
        ","
        "err_inverter4_motortemperature"
        ","
        "err_inverter1_overtemperature"
        ","
        "err_inverter2_overtemperature"
        ","
        "err_inverter3_overtemperature"
        ","
        "err_inverter4_overtemperature"
        ","
        "err_inverter1_overspeed"
        ","
        "err_inverter2_overspeed"
        ","
        "err_inverter3_overspeed"
        ","
        "err_inverter4_overspeed"
        ","
        "err_inverter1_controlerror"
        ","
        "err_inverter2_controlerror"
        ","
        "err_inverter3_controlerror"
        ","
        "err_inverter4_controlerror"
        ","
        "err_inverter1_overcurrent"
        ","
        "err_inverter2_overcurrent"
        ","
        "err_inverter3_overcurrent"
        ","
        "err_inverter4_overcurrent"
        ","
        "err_inverter1_short_circuit"
        ","
        "err_inverter2_short_circuit"
        ","
        "err_inverter3_short_circuit"
        ","
        "err_inverter4_short_circuit"
        ","
        "err_inverter1_sum_phase_currents"
        ","
        "err_inverter2_sum_phase_currents"
        ","
        "err_inverter3_sum_phase_currents"
        ","
        "err_inverter4_sum_phase_currents"
        ","
        "err_inverter1_internal_fault"
        ","
        "err_inverter2_internal_fault"
        ","
        "err_inverter3_internal_fault"
        ","
        "err_inverter4_internal_fault"

    );
}

int inverters_generalerrorbits_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "err_controldisabled"
        ","
        "err_lv_supply"
        ","
        "err_inverter1_2_dc_undervoltage"
        ","
        "err_inverter3_4_dc_undervoltage"
        ","
        "err_inverter1_2_dc_overvoltage"
        ","
        "err_inverter3_4_dc_overvoltage"
        ","
        "err_inverter1_timeout_comm"
        ","
        "err_inverter2_timeout_comm"
        ","
        "err_inverter3_timeout_comm"
        ","
        "err_inverter4_timeout_comm"
        ","
        "err_inverter1_disable_under_load"
        ","
        "err_inverter2_disable_under_load"
        ","
        "err_inverter3_disable_under_load"
        ","
        "err_inverter4_disable_under_load"
        ","
        "err_inverter1_position_sensor"
        ","
        "err_inverter2_position_sensor"
        ","
        "err_inverter3_position_sensor"
        ","
        "err_inverter4_position_sensor"
        ","
        "err_inverter1_motortemperature"
        ","
        "err_inverter2_motortemperature"
        ","
        "err_inverter3_motortemperature"
        ","
        "err_inverter4_motortemperature"
        ","
        "err_inverter1_overtemperature"
        ","
        "err_inverter2_overtemperature"
        ","
        "err_inverter3_overtemperature"
        ","
        "err_inverter4_overtemperature"
        ","
        "err_inverter1_overspeed"
        ","
        "err_inverter2_overspeed"
        ","
        "err_inverter3_overspeed"
        ","
        "err_inverter4_overspeed"
        ","
        "err_inverter1_controlerror"
        ","
        "err_inverter2_controlerror"
        ","
        "err_inverter3_controlerror"
        ","
        "err_inverter4_controlerror"
        ","
        "err_inverter1_overcurrent"
        ","
        "err_inverter2_overcurrent"
        ","
        "err_inverter3_overcurrent"
        ","
        "err_inverter4_overcurrent"
        ","
        "err_inverter1_short_circuit"
        ","
        "err_inverter2_short_circuit"
        ","
        "err_inverter3_short_circuit"
        ","
        "err_inverter4_short_circuit"
        ","
        "err_inverter1_sum_phase_currents"
        ","
        "err_inverter2_sum_phase_currents"
        ","
        "err_inverter3_sum_phase_currents"
        ","
        "err_inverter4_sum_phase_currents"
        ","
        "err_inverter1_internal_fault"
        ","
        "err_inverter2_internal_fault"
        ","
        "err_inverter3_internal_fault"
        ","
        "err_inverter4_internal_fault"

    );
}

int inverters_inverter4outboundb_to_string(struct CanInvertersInverter4outboundb message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter4outboundb_to_string_file(struct CanInvertersInverter4outboundb message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter4outboundb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter4outboundb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter3outboundb_to_string(struct CanInvertersInverter3outboundb message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter3outboundb_to_string_file(struct CanInvertersInverter3outboundb message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter3outboundb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter3outboundb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter2outboundb_to_string(struct CanInvertersInverter2outboundb message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter2outboundb_to_string_file(struct CanInvertersInverter2outboundb message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter2outboundb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter2outboundb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter4outbounda_to_string(struct CanInvertersInverter4outbounda message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter4outbounda_to_string_file(struct CanInvertersInverter4outbounda message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter4outbounda_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter4outbounda_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter3outbounda_to_string(struct CanInvertersInverter3outbounda message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter3outbounda_to_string_file(struct CanInvertersInverter3outbounda message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter3outbounda_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter3outbounda_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter2outbounda_to_string(struct CanInvertersInverter2outbounda message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter2outbounda_to_string_file(struct CanInvertersInverter2outbounda message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter2outbounda_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter2outbounda_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_generaloutbound_to_string(struct CanInvertersGeneraloutbound message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dclinkvoltage12actual,
        message.dclinkvoltage34actual,
        message.switchingfrequency,
        message.dclinkgood12,
        message.dclinkgood34,
        message.mirrorcontrolenable,
        message.mirrorcontroldisable

    );
}

int inverters_generaloutbound_to_string_file(struct CanInvertersGeneraloutbound message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dclinkvoltage12actual,
        message.dclinkvoltage34actual,
        message.switchingfrequency,
        message.dclinkgood12,
        message.dclinkgood34,
        message.mirrorcontrolenable,
        message.mirrorcontroldisable

    );
}

int inverters_generaloutbound_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dclinkvoltage12actual"
        ","
        "dclinkvoltage34actual"
        ","
        "switchingfrequency"
        ","
        "dclinkgood12"
        ","
        "dclinkgood34"
        ","
        "mirrorcontrolenable"
        ","
        "mirrorcontroldisable"

    );
}

int inverters_generaloutbound_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dclinkvoltage12actual"
        ","
        "dclinkvoltage34actual"
        ","
        "switchingfrequency"
        ","
        "dclinkgood12"
        ","
        "dclinkgood34"
        ","
        "mirrorcontrolenable"
        ","
        "mirrorcontroldisable"

    );
}

int inverters_inverter1outboundb_to_string(struct CanInvertersInverter1outboundb message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter1outboundb_to_string_file(struct CanInvertersInverter1outboundb message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.idsetpoint,
        message.idactual,
        message.iqsetpoint,
        message.iqactual,
        message.speedactual

    );
}

int inverters_inverter1outboundb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter1outboundb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "idsetpoint"
        ","
        "idactual"
        ","
        "iqsetpoint"
        ","
        "iqactual"
        ","
        "speedactual"

    );
}

int inverters_inverter1outbounda_to_string(struct CanInvertersInverter1outbounda message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter1outbounda_to_string_file(struct CanInvertersInverter1outbounda message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inverterstate,
        message.inverterready,
        message.deratingindication,
        message.deratingcurrent,
        message.torqueactual,
        message.torquesetpoint,
        message.temperaturemotor,
        message.temperaturepowerswitches

    );
}

int inverters_inverter1outbounda_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter1outbounda_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inverterstate"
        ","
        "inverterready"
        ","
        "deratingindication"
        ","
        "deratingcurrent"
        ","
        "torqueactual"
        ","
        "torquesetpoint"
        ","
        "temperaturemotor"
        ","
        "temperaturepowerswitches"

    );
}

int inverters_inverter4setpoints_to_string(struct CanInvertersInverter4setpoints message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter4setpoints_to_string_file(struct CanInvertersInverter4setpoints message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter4setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter4setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter3setpoints_to_string(struct CanInvertersInverter3setpoints message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter3setpoints_to_string_file(struct CanInvertersInverter3setpoints message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter3setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter3setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter2setpoints_to_string(struct CanInvertersInverter2setpoints message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter2setpoints_to_string_file(struct CanInvertersInverter2setpoints message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter2setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter2setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter1setpoints_to_string(struct CanInvertersInverter1setpoints message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter1setpoints_to_string_file(struct CanInvertersInverter1setpoints message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 ""
        ","
        "%" PRIi16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.enableinverter,
        message.reseterror,
        message.ascallowed,
        message.currentcontrol,
        message.ackerr,
        message.speedsetpoint,
        message.torquelimitpositive,
        message.torquelimitnegative

    );
}

int inverters_inverter1setpoints_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_inverter1setpoints_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "enableinverter"
        ","
        "reseterror"
        ","
        "ascallowed"
        ","
        "currentcontrol"
        ","
        "ackerr"
        ","
        "speedsetpoint"
        ","
        "torquelimitpositive"
        ","
        "torquelimitnegative"

    );
}

int inverters_to_string_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return inverters_generalerrorbits_to_string(messages->generalerrorbits, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return inverters_inverter4outboundb_to_string(messages->inverter4outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return inverters_inverter3outboundb_to_string(messages->inverter3outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return inverters_inverter2outboundb_to_string(messages->inverter2outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return inverters_inverter4outbounda_to_string(messages->inverter4outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return inverters_inverter3outbounda_to_string(messages->inverter3outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return inverters_inverter2outbounda_to_string(messages->inverter2outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return inverters_generaloutbound_to_string(messages->generaloutbound, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return inverters_inverter1outboundb_to_string(messages->inverter1outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return inverters_inverter1outbounda_to_string(messages->inverter1outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return inverters_inverter4setpoints_to_string(messages->inverter4setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return inverters_inverter3setpoints_to_string(messages->inverter3setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return inverters_inverter2setpoints_to_string(messages->inverter2setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return inverters_inverter1setpoints_to_string(messages->inverter1setpoints, buffer);
        default:
            break;
    }
    return -1;
}

int inverters_to_string_file_from_id(enum CanInvertersMessageFrameId message_id, union CanInvertersMessages *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return inverters_generalerrorbits_to_string_file(messages->generalerrorbits, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return inverters_inverter4outboundb_to_string_file(messages->inverter4outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return inverters_inverter3outboundb_to_string_file(messages->inverter3outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return inverters_inverter2outboundb_to_string_file(messages->inverter2outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return inverters_inverter4outbounda_to_string_file(messages->inverter4outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return inverters_inverter3outbounda_to_string_file(messages->inverter3outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return inverters_inverter2outbounda_to_string_file(messages->inverter2outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return inverters_generaloutbound_to_string_file(messages->generaloutbound, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return inverters_inverter1outboundb_to_string_file(messages->inverter1outboundb, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return inverters_inverter1outbounda_to_string_file(messages->inverter1outbounda, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return inverters_inverter4setpoints_to_string_file(messages->inverter4setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return inverters_inverter3setpoints_to_string_file(messages->inverter3setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return inverters_inverter2setpoints_to_string_file(messages->inverter2setpoints, buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return inverters_inverter1setpoints_to_string_file(messages->inverter1setpoints, buffer);
        default:
            break;
    }
    return -1;
}

int inverters_fields_file_from_id(enum CanInvertersMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return inverters_generalerrorbits_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return inverters_inverter4outboundb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return inverters_inverter3outboundb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return inverters_inverter2outboundb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return inverters_inverter4outbounda_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return inverters_inverter3outbounda_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return inverters_inverter2outbounda_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return inverters_generaloutbound_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return inverters_inverter1outboundb_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return inverters_inverter1outbounda_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return inverters_inverter4setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return inverters_inverter3setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return inverters_inverter2setpoints_fields_file(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return inverters_inverter1setpoints_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int inverters_fields_from_id(enum CanInvertersMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return inverters_generalerrorbits_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return inverters_inverter4outboundb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return inverters_inverter3outboundb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return inverters_inverter2outboundb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return inverters_inverter4outbounda_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return inverters_inverter3outbounda_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return inverters_inverter2outbounda_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return inverters_generaloutbound_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return inverters_inverter1outboundb_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return inverters_inverter1outbounda_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return inverters_inverter4setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return inverters_inverter3setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return inverters_inverter2setpoints_fields(buffer);
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return inverters_inverter1setpoints_fields(buffer);
        default:
            break;
    }
    return -1;
}

int inverters_message_name_from_id(enum CanInvertersMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS:
            return sprintf(buffer, "%s", "generalerrorbits");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB:
            return sprintf(buffer, "%s", "inverter4outboundb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB:
            return sprintf(buffer, "%s", "inverter3outboundb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB:
            return sprintf(buffer, "%s", "inverter2outboundb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA:
            return sprintf(buffer, "%s", "inverter4outbounda");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA:
            return sprintf(buffer, "%s", "inverter3outbounda");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA:
            return sprintf(buffer, "%s", "inverter2outbounda");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND:
            return sprintf(buffer, "%s", "generaloutbound");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB:
            return sprintf(buffer, "%s", "inverter1outboundb");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA:
            return sprintf(buffer, "%s", "inverter1outbounda");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS:
            return sprintf(buffer, "%s", "inverter4setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS:
            return sprintf(buffer, "%s", "inverter3setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS:
            return sprintf(buffer, "%s", "inverter2setpoints");
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS:
            return sprintf(buffer, "%s", "inverter1setpoints");
        default:
            break;
    }
    return 0;
}