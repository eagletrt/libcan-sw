#include "primary/primary-utils.h"

int primary_fields_string_from_id(enum CanPrimaryMessageFrameId id, char **v, size_t fields_size, size_t string_size) {
    switch (id) {

        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, DASREARFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASREARVERSION_MAJOR);
            snprintf(v[1], string_size, DASREARVERSION_MINOR);
            snprintf(v[2], string_size, DASREARVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASREARVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, DASREARVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, DASREARVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASREARLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, DASREARLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, DASREARLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASREARLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, DASREARLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, DASREARLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TYRETEMPERATUREREAR_REARRIGHT);
            snprintf(v[1], string_size, TYRETEMPERATUREREAR_REARLEFT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, SUSPENSIONREAR_HEAVE);
            snprintf(v[1], string_size, SUSPENSIONREAR_ROLL);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, PIPOFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PIPOVERSION_MAJOR);
            snprintf(v[1], string_size, PIPOVERSION_MINOR);
            snprintf(v[2], string_size, PIPOVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PIPOVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, PIPOVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, PIPOVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PIPOLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, PIPOLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, PIPOLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PIPOLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, PIPOLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, PIPOLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, POWERSUPPLY_VOLTAGE);
            snprintf(v[1], string_size, POWERSUPPLY_CURRENT);
            snprintf(v[2], string_size, POWERSUPPLY_POWER);
            snprintf(v[3], string_size, POWERSUPPLY_VOLTAGEOUT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, LINECURRENTLOWPOWER_TLM);
            snprintf(v[1], string_size, LINECURRENTLOWPOWER_POWERTRAIN);
            snprintf(v[2], string_size, LINECURRENTLOWPOWER_LIGHTS);
            snprintf(v[3], string_size, LINECURRENTLOWPOWER_DRIVER);
            snprintf(v[4], string_size, LINECURRENTLOWPOWER_SHUTDOWN);
            snprintf(v[5], string_size, LINECURRENTLOWPOWER_SPARE1);
            snprintf(v[6], string_size, LINECURRENTLOWPOWER_SPARE2);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LINECURRENTHIGHPOWER_COOLINGRIGHT);
            snprintf(v[1], string_size, LINECURRENTHIGHPOWER_COOLINGLEFT);
            snprintf(v[2], string_size, LINECURRENTHIGHPOWER_SPARE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, LINECURRENTHIGHPOWERAS_VISION);
            snprintf(v[1], string_size, LINECURRENTHIGHPOWERAS_PCAS);
            snprintf(v[2], string_size, LINECURRENTHIGHPOWERAS_STEERING);
            snprintf(v[3], string_size, LINECURRENTHIGHPOWERAS_EBS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, PIPOSHUTDOWN_LVMS);
            snprintf(v[1], string_size, PIPOSHUTDOWN_HVD);
            snprintf(v[2], string_size, PIPOSHUTDOWN_BSPD);
            snprintf(v[3], string_size, PIPOSHUTDOWN_ASMS);
            snprintf(v[4], string_size, PIPOSHUTDOWN_RES);
            snprintf(v[5], string_size, PIPOSHUTDOWN_TSMS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, LVACFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LVACVERSION_MAJOR);
            snprintf(v[1], string_size, LVACVERSION_MINOR);
            snprintf(v[2], string_size, LVACVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LVACVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, LVACVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, LVACVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LVACLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, LVACLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, LVACLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LVACLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, LVACLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, LVACLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, LVACVOLTAGEINFO_TOTAL);
            snprintf(v[1], string_size, LVACVOLTAGEINFO_MIN);
            snprintf(v[2], string_size, LVACVOLTAGEINFO_MAX);
            snprintf(v[3], string_size, LVACVOLTAGEINFO_AVERAGE);
            snprintf(v[4], string_size, LVACVOLTAGEINFO_CURRENT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, LVACCELLVOLTAGE_VOLTAGE1);
            snprintf(v[1], string_size, LVACCELLVOLTAGE_VOLTAGE2);
            snprintf(v[2], string_size, LVACCELLVOLTAGE_VOLTAGE3);
            snprintf(v[3], string_size, LVACCELLVOLTAGE_VOLTAGE4);
            snprintf(v[4], string_size, LVACCELLVOLTAGE_VOLTAGE5);
            snprintf(v[5], string_size, LVACCELLVOLTAGE_VOLTAGE6);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, LVACTEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, LVACTEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, LVACTEMPERATUREINFO_AVERAGE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            if (fields_size < 13)
                return 1;
            snprintf(v[0], string_size, LVACTEMPERATURE_GROUP);
            snprintf(v[1], string_size, LVACTEMPERATURE_VOLTAGE1);
            snprintf(v[2], string_size, LVACTEMPERATURE_VOLTAGE2);
            snprintf(v[3], string_size, LVACTEMPERATURE_VOLTAGE3);
            snprintf(v[4], string_size, LVACTEMPERATURE_VOLTAGE4);
            snprintf(v[5], string_size, LVACTEMPERATURE_VOLTAGE5);
            snprintf(v[6], string_size, LVACTEMPERATURE_VOLTAGE6);
            snprintf(v[7], string_size, LVACTEMPERATURE_VOLTAGE7);
            snprintf(v[8], string_size, LVACTEMPERATURE_VOLTAGE8);
            snprintf(v[9], string_size, LVACTEMPERATURE_VOLTAGE9);
            snprintf(v[10], string_size, LVACTEMPERATURE_VOLTAGE10);
            snprintf(v[11], string_size, LVACTEMPERATURE_VOLTAGE11);
            snprintf(v[12], string_size, LVACTEMPERATURE_VOLTAGE12);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELVERSION_MAJOR);
            snprintf(v[1], string_size, STEERINGWHEELVERSION_MINOR);
            snprintf(v[2], string_size, STEERINGWHEELVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, STEERINGWHEELVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, STEERINGWHEELVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, STEERINGWHEELLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, STEERINGWHEELLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, STEERINGWHEELLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, STEERINGWHEELLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, CONTROLMAPSSET_POWER);
            snprintf(v[1], string_size, CONTROLMAPSSET_TORQUEVECTORING);
            snprintf(v[2], string_size, CONTROLMAPSSET_REGEN);
            snprintf(v[3], string_size, CONTROLMAPSSET_LAUNCHCONTROL);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, DRIVERACTION_LOG);
            snprintf(v[1], string_size, DRIVERACTION_MARKER);
            snprintf(v[2], string_size, DRIVERACTION_OK);
            snprintf(v[3], string_size, DRIVERACTION_REPEAT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, STEERINGWHEELBUTTONSTATUS_TSON);
            snprintf(v[1], string_size, STEERINGWHEELBUTTONSTATUS_PTT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, COOLINGFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, COOLINGVERSION_MAJOR);
            snprintf(v[1], string_size, COOLINGVERSION_MINOR);
            snprintf(v[2], string_size, COOLINGVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, COOLINGVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, COOLINGVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, COOLINGVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, COOLINGLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, COOLINGLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, COOLINGLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, COOLINGLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, COOLINGLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, COOLINGLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, COOLINGMOTORTEMPERATURE_FRONTLEFT);
            snprintf(v[1], string_size, COOLINGMOTORTEMPERATURE_FRONTRIGHT);
            snprintf(v[2], string_size, COOLINGMOTORTEMPERATURE_REARLEFT);
            snprintf(v[3], string_size, COOLINGMOTORTEMPERATURE_REARRIGHT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, COOLINGCIRCUITTEMPERATURE_RADIATORLEFT);
            snprintf(v[1], string_size, COOLINGCIRCUITTEMPERATURE_RADIATORRIGHT);
            snprintf(v[2], string_size, COOLINGCIRCUITTEMPERATURE_PUMPLEFT);
            snprintf(v[3], string_size, COOLINGCIRCUITTEMPERATURE_PUMPRIGHT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, COOLINGPOWERTEMPERATURE_TSACIN);
            snprintf(v[1], string_size, COOLINGPOWERTEMPERATURE_TSACOUT);
            snprintf(v[2], string_size, COOLINGPOWERTEMPERATURE_INVERTERSOUT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, DASFRONTFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASFRONTVERSION_MAJOR);
            snprintf(v[1], string_size, DASFRONTVERSION_MINOR);
            snprintf(v[2], string_size, DASFRONTVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASFRONTVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, DASFRONTVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, DASFRONTVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASFRONTLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, DASFRONTLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, DASFRONTLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, DASFRONTLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, DASFRONTLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, DASFRONTLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TYRETEMPERATUREFRONT_FRONTRIGHT);
            snprintf(v[1], string_size, TYRETEMPERATUREFRONT_FRONTLEFT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, SUSPENSIONFRONT_HEAVE);
            snprintf(v[1], string_size, SUSPENSIONFRONT_ROLL);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, DASSHUTDOWN_MUSHROOMRIGHT);
            snprintf(v[1], string_size, DASSHUTDOWN_MUSHROOMLEFT);
            snprintf(v[2], string_size, DASSHUTDOWN_MUSHROOMCOCKPIT);
            snprintf(v[3], string_size, DASSHUTDOWN_INERTIA);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, ECUFSM_VEHICLESTATUS);
            snprintf(v[1], string_size, ECUFSM_KRAKENSTATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, ECUVERSION_MAJOR);
            snprintf(v[1], string_size, ECUVERSION_MINOR);
            snprintf(v[2], string_size, ECUVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, ECUVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, ECUVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, ECUVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, ECULIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, ECULIBCANVERSION_MINOR);
            snprintf(v[2], string_size, ECULIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, ECULIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, ECULIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, ECULIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, BMSSET_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, SHUTDOWNSTATE_VOLTAGEIN);
            snprintf(v[1], string_size, SHUTDOWNSTATE_VOLTAGEOUT);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, PTT_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, INVERTERTEMPERATURE_TEMPERATUREFL);
            snprintf(v[1], string_size, INVERTERTEMPERATURE_TEMPERATUREFR);
            snprintf(v[2], string_size, INVERTERTEMPERATURE_TEMPERATURERL);
            snprintf(v[3], string_size, INVERTERTEMPERATURE_TEMPERATURERR);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, MOTORTEMPERATURE_TEMPERATUREFL);
            snprintf(v[1], string_size, MOTORTEMPERATURE_TEMPERATUREFR);
            snprintf(v[2], string_size, MOTORTEMPERATURE_TEMPERATURERL);
            snprintf(v[3], string_size, MOTORTEMPERATURE_TEMPERATURERR);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, MOTORTORQUE_TORQUEFL);
            snprintf(v[1], string_size, MOTORTORQUE_TORQUEFR);
            snprintf(v[2], string_size, MOTORTORQUE_TORQUERL);
            snprintf(v[3], string_size, MOTORTORQUE_TORQUERR);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, TELEMETRYFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TELEMETRYVERSION_MAJOR);
            snprintf(v[1], string_size, TELEMETRYVERSION_MINOR);
            snprintf(v[2], string_size, TELEMETRYVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TELEMETRYVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TELEMETRYVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TELEMETRYVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TELEMETRYLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TELEMETRYLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TELEMETRYLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TELEMETRYLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TELEMETRYLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TELEMETRYLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, ESTIMATEDVEHICLEPOSITION_X);
            snprintf(v[1], string_size, ESTIMATEDVEHICLEPOSITION_Y);
            snprintf(v[2], string_size, ESTIMATEDVEHICLEPOSITION_PSI);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, ESTIMATEDVEHICLEVELOCITY_U);
            snprintf(v[1], string_size, ESTIMATEDVEHICLEVELOCITY_V);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, CURRENTLAP_NUMBER);
            snprintf(v[1], string_size, CURRENTLAP_DELTABESTLAP);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, BESTLAP_NUMBER);
            snprintf(v[1], string_size, BESTLAP_TIME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, LASTLAP_TIME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, LAPS_TOTALNUMBER);
            snprintf(v[1], string_size, LAPS_TOTALTIME);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, CURVILINEARCOORDINATES_S);
            snprintf(v[1], string_size, CURVILINEARCOORDINATES_N);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, RASPBERRYBALANCINGSET_START);
            snprintf(v[1], string_size, RASPBERRYBALANCINGSET_TARGET);
            snprintf(v[2], string_size, RASPBERRYBALANCINGSET_THRESHOLD);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            if (fields_size < 1)
                return 1;

            snprintf(v[0], string_size, PEDALSFSM_STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALSVERSION_MAJOR);
            snprintf(v[1], string_size, PEDALSVERSION_MINOR);
            snprintf(v[2], string_size, PEDALSVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALSVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, PEDALSVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, PEDALSVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALSLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, PEDALSLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, PEDALSLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, PEDALSLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, PEDALSLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, PEDALSLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, PEDALSTHROTTLE_APPS1);
            snprintf(v[1], string_size, PEDALSTHROTTLE_APPS2);
            snprintf(v[2], string_size, PEDALSTHROTTLE_APPS3);
            snprintf(v[3], string_size, PEDALSTHROTTLE_TRAVEL);
            snprintf(v[4], string_size, PEDALSTHROTTLE_PLAUSIBILITY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, PEDALSBRAKE_PRESSUREFL);
            snprintf(v[1], string_size, PEDALSBRAKE_PRESSUREFR);
            snprintf(v[2], string_size, PEDALSBRAKE_PRESSURERL);
            snprintf(v[3], string_size, PEDALSBRAKE_PRESSURERR);
            snprintf(v[4], string_size, PEDALSBRAKE_TRAVEL);
            snprintf(v[5], string_size, PEDALSBRAKE_BOTSVOLTAGE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, BRAKESEBS_PRESSURETANK1);
            snprintf(v[1], string_size, BRAKESEBS_PRESSURETANK2);
            snprintf(v[2], string_size, BRAKESEBS_PRESSURELINE1);
            snprintf(v[3], string_size, BRAKESEBS_PRESSURELINE2);
            snprintf(v[4], string_size, BRAKESEBS_LOADLINE1);
            snprintf(v[5], string_size, BRAKESEBS_LOADLINE2);
            snprintf(v[6], string_size, BRAKESEBS_SHUTDOWNVOLTAGE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, TSACSTATUS_MAINBOARDSTATUS);
            snprintf(v[1], string_size, TSACSTATUS_CELLBOARD1STATUS);
            snprintf(v[2], string_size, TSACSTATUS_CELLBOARD2STATUS);
            snprintf(v[3], string_size, TSACSTATUS_CELLBOARD3STATUS);
            snprintf(v[4], string_size, TSACSTATUS_CELLBOARD4STATUS);
            snprintf(v[5], string_size, TSACSTATUS_CELLBOARD5STATUS);
            snprintf(v[6], string_size, TSACSTATUS_CELLBOARD6STATUS);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDVERSION_MAJOR);
            snprintf(v[1], string_size, TSACMAINBOARDVERSION_MINOR);
            snprintf(v[2], string_size, TSACMAINBOARDVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDVERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACMAINBOARDVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACMAINBOARDVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDLIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACMAINBOARDLIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACMAINBOARDLIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDLIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACMAINBOARDLIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACMAINBOARDLIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD1VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD1VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD1VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD1VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD1LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD1LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD1LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD2VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD2VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD2VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD2VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD2LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD2LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD2LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD3VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD3VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD3VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD3VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD3LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD3LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD3LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD4VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD4VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD4VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD4VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD4LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD4LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD4LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD5VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD5VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD5VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD5VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD5LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD5LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD5LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6VERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD6VERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD6VERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6VERSIONINFO_BUILDTIME);
            snprintf(v[1], string_size, TSACCELLBOARD6VERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD6VERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6LIBCANVERSION_MAJOR);
            snprintf(v[1], string_size, TSACCELLBOARD6LIBCANVERSION_MINOR);
            snprintf(v[2], string_size, TSACCELLBOARD6LIBCANVERSION_PATCH);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_GENERATIONTIME);
            snprintf(v[1], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_COMMITHASH);
            snprintf(v[2], string_size, TSACCELLBOARD6LIBCANVERSIONINFO_DIRTY);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDCURRENTINFO_CURRENT);
            snprintf(v[1], string_size, TSACMAINBOARDCURRENTINFO_POWER);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            if (fields_size < 6)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDVOLTAGEINFO_TS);
            snprintf(v[1], string_size, TSACMAINBOARDVOLTAGEINFO_TOTAL);
            snprintf(v[2], string_size, TSACMAINBOARDVOLTAGEINFO_CELLSUM);
            snprintf(v[3], string_size, TSACMAINBOARDVOLTAGEINFO_AVERAGE);
            snprintf(v[4], string_size, TSACMAINBOARDVOLTAGEINFO_MIN);
            snprintf(v[5], string_size, TSACMAINBOARDVOLTAGEINFO_MAX);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD1VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD1VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD1VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD1VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD1VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD1VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD1VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD1VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD1VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD1VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD1VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD1VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD1VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD1VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD1VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD1VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD1VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD1VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD1VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD1VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD1VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD1VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD1VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD1VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD1VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD2VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD2VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD2VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD2VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD2VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD2VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD2VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD2VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD2VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD2VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD2VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD2VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD2VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD2VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD2VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD2VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD2VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD2VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD2VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD2VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD2VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD2VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD2VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD2VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD2VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD3VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD3VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD3VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD3VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD3VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD3VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD3VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD3VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD3VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD3VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD3VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD3VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD3VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD3VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD3VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD3VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD3VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD3VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD3VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD3VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD3VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD3VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD3VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD3VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD3VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD4VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD4VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD4VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD4VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD4VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD4VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD4VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD4VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD4VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD4VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD4VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD4VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD4VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD4VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD4VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD4VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD4VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD4VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD4VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD4VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD4VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD4VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD4VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD4VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD4VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD5VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD5VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD5VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD5VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD5VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD5VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD5VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD5VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD5VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD5VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD5VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD5VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD5VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD5VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD5VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD5VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD5VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD5VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD5VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD5VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD5VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD5VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD5VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD5VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD5VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            if (fields_size < 25)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD6VOLTAGE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD6VOLTAGE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD6VOLTAGE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD6VOLTAGE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD6VOLTAGE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD6VOLTAGE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD6VOLTAGE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD6VOLTAGE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD6VOLTAGE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD6VOLTAGE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD6VOLTAGE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD6VOLTAGE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD6VOLTAGE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD6VOLTAGE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD6VOLTAGE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD6VOLTAGE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD6VOLTAGE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD6VOLTAGE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD6VOLTAGE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD6VOLTAGE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD6VOLTAGE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD6VOLTAGE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD6VOLTAGE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD6VOLTAGE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD6VOLTAGE_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDTEMPERATUREINFO_MIN);
            snprintf(v[1], string_size, TSACMAINBOARDTEMPERATUREINFO_MAX);
            snprintf(v[2], string_size, TSACMAINBOARDTEMPERATUREINFO_AVERAGE);
            snprintf(v[3], string_size, TSACMAINBOARDTEMPERATUREINFO_PRECHARGE);
            snprintf(v[4], string_size, TSACMAINBOARDTEMPERATUREINFO_LINEARREGULATOR);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD1TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD1TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD1TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD1TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD1TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD1TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD1TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD1TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD1TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD1TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD1TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD1TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD1TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD1TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD1TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD1TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD1TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD1TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD1TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD1TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD1TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD1TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD1TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD1TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD1TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD1TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD1TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD1TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD1TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD1TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD1TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD1TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD1TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD1TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD1TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD1TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD1TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD1TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD1TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD1TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD1TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD1TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD1TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD1TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD1TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD1TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD1TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD1TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD1TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD2TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD2TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD2TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD2TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD2TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD2TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD2TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD2TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD2TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD2TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD2TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD2TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD2TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD2TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD2TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD2TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD2TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD2TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD2TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD2TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD2TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD2TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD2TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD2TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD2TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD2TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD2TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD2TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD2TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD2TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD2TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD2TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD2TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD2TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD2TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD2TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD2TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD2TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD2TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD2TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD2TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD2TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD2TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD2TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD2TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD2TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD2TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD2TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD2TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD3TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD3TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD3TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD3TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD3TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD3TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD3TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD3TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD3TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD3TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD3TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD3TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD3TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD3TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD3TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD3TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD3TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD3TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD3TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD3TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD3TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD3TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD3TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD3TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD3TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD3TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD3TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD3TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD3TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD3TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD3TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD3TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD3TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD3TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD3TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD3TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD3TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD3TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD3TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD3TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD3TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD3TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD3TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD3TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD3TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD3TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD3TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD3TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD3TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD4TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD4TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD4TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD4TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD4TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD4TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD4TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD4TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD4TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD4TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD4TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD4TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD4TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD4TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD4TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD4TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD4TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD4TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD4TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD4TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD4TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD4TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD4TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD4TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD4TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD4TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD4TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD4TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD4TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD4TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD4TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD4TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD4TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD4TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD4TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD4TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD4TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD4TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD4TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD4TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD4TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD4TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD4TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD4TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD4TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD4TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD4TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD4TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD4TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD5TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD5TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD5TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD5TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD5TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD5TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD5TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD5TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD5TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD5TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD5TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD5TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD5TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD5TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD5TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD5TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD5TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD5TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD5TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD5TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD5TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD5TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD5TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD5TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD5TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD5TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD5TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD5TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD5TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD5TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD5TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD5TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD5TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD5TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD5TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD5TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD5TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD5TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD5TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD5TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD5TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD5TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD5TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD5TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD5TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD5TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD5TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD5TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD5TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            if (fields_size < 49)
                return 1;
            snprintf(v[0], string_size, TSACCELLBOARD6TEMPERATURE_GROUP);
            snprintf(v[1], string_size, TSACCELLBOARD6TEMPERATURE_CELL1);
            snprintf(v[2], string_size, TSACCELLBOARD6TEMPERATURE_CELL2);
            snprintf(v[3], string_size, TSACCELLBOARD6TEMPERATURE_CELL3);
            snprintf(v[4], string_size, TSACCELLBOARD6TEMPERATURE_CELL4);
            snprintf(v[5], string_size, TSACCELLBOARD6TEMPERATURE_CELL5);
            snprintf(v[6], string_size, TSACCELLBOARD6TEMPERATURE_CELL6);
            snprintf(v[7], string_size, TSACCELLBOARD6TEMPERATURE_CELL7);
            snprintf(v[8], string_size, TSACCELLBOARD6TEMPERATURE_CELL8);
            snprintf(v[9], string_size, TSACCELLBOARD6TEMPERATURE_CELL9);
            snprintf(v[10], string_size, TSACCELLBOARD6TEMPERATURE_CELL10);
            snprintf(v[11], string_size, TSACCELLBOARD6TEMPERATURE_CELL11);
            snprintf(v[12], string_size, TSACCELLBOARD6TEMPERATURE_CELL12);
            snprintf(v[13], string_size, TSACCELLBOARD6TEMPERATURE_CELL13);
            snprintf(v[14], string_size, TSACCELLBOARD6TEMPERATURE_CELL14);
            snprintf(v[15], string_size, TSACCELLBOARD6TEMPERATURE_CELL15);
            snprintf(v[16], string_size, TSACCELLBOARD6TEMPERATURE_CELL16);
            snprintf(v[17], string_size, TSACCELLBOARD6TEMPERATURE_CELL17);
            snprintf(v[18], string_size, TSACCELLBOARD6TEMPERATURE_CELL18);
            snprintf(v[19], string_size, TSACCELLBOARD6TEMPERATURE_CELL19);
            snprintf(v[20], string_size, TSACCELLBOARD6TEMPERATURE_CELL20);
            snprintf(v[21], string_size, TSACCELLBOARD6TEMPERATURE_CELL21);
            snprintf(v[22], string_size, TSACCELLBOARD6TEMPERATURE_CELL22);
            snprintf(v[23], string_size, TSACCELLBOARD6TEMPERATURE_CELL23);
            snprintf(v[24], string_size, TSACCELLBOARD6TEMPERATURE_CELL24);
            snprintf(v[25], string_size, TSACCELLBOARD6TEMPERATURE_CELL25);
            snprintf(v[26], string_size, TSACCELLBOARD6TEMPERATURE_CELL26);
            snprintf(v[27], string_size, TSACCELLBOARD6TEMPERATURE_CELL27);
            snprintf(v[28], string_size, TSACCELLBOARD6TEMPERATURE_CELL28);
            snprintf(v[29], string_size, TSACCELLBOARD6TEMPERATURE_CELL29);
            snprintf(v[30], string_size, TSACCELLBOARD6TEMPERATURE_CELL30);
            snprintf(v[31], string_size, TSACCELLBOARD6TEMPERATURE_CELL31);
            snprintf(v[32], string_size, TSACCELLBOARD6TEMPERATURE_CELL32);
            snprintf(v[33], string_size, TSACCELLBOARD6TEMPERATURE_CELL33);
            snprintf(v[34], string_size, TSACCELLBOARD6TEMPERATURE_CELL34);
            snprintf(v[35], string_size, TSACCELLBOARD6TEMPERATURE_CELL35);
            snprintf(v[36], string_size, TSACCELLBOARD6TEMPERATURE_CELL36);
            snprintf(v[37], string_size, TSACCELLBOARD6TEMPERATURE_CELL37);
            snprintf(v[38], string_size, TSACCELLBOARD6TEMPERATURE_CELL38);
            snprintf(v[39], string_size, TSACCELLBOARD6TEMPERATURE_CELL39);
            snprintf(v[40], string_size, TSACCELLBOARD6TEMPERATURE_CELL40);
            snprintf(v[41], string_size, TSACCELLBOARD6TEMPERATURE_CELL41);
            snprintf(v[42], string_size, TSACCELLBOARD6TEMPERATURE_CELL42);
            snprintf(v[43], string_size, TSACCELLBOARD6TEMPERATURE_CELL43);
            snprintf(v[44], string_size, TSACCELLBOARD6TEMPERATURE_CELL44);
            snprintf(v[45], string_size, TSACCELLBOARD6TEMPERATURE_CELL45);
            snprintf(v[46], string_size, TSACCELLBOARD6TEMPERATURE_CELL46);
            snprintf(v[47], string_size, TSACCELLBOARD6TEMPERATURE_CELL47);
            snprintf(v[48], string_size, TSACCELLBOARD6TEMPERATURE_CELL48);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDCOOLINGTEMPERATURE1_INLET);
            snprintf(v[1], string_size, TSACMAINBOARDCOOLINGTEMPERATURE1_OUTLET1);
            snprintf(v[2], string_size, TSACMAINBOARDCOOLINGTEMPERATURE1_OUTLET2);
            snprintf(v[3], string_size, TSACMAINBOARDCOOLINGTEMPERATURE1_OUTLET3);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDCOOLINGTEMPERATURE2_OUTLET4);
            snprintf(v[1], string_size, TSACMAINBOARDCOOLINGTEMPERATURE2_OUTLET5);
            snprintf(v[2], string_size, TSACMAINBOARDCOOLINGTEMPERATURE2_OUTLET6);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD1BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD2BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD3BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD4BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD5BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            if (fields_size < 5)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR1);
            snprintf(v[1], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR2);
            snprintf(v[2], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR3);
            snprintf(v[3], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR4);
            snprintf(v[4], string_size, TSACCELLBOARD6BALANCINGTEMPERATURE_DISCHARGERESISTOR5);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD1BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD1BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD1BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD1BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD1BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD1BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD1BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD1BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD1BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD1BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD1BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD1BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD1BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD1BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD1BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD1BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD1BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD1BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD1BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD1BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD1BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD1BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD1BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD1BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD2BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD2BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD2BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD2BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD2BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD2BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD2BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD2BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD2BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD2BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD2BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD2BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD2BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD2BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD2BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD2BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD2BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD2BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD2BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD2BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD2BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD2BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD2BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD2BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD3BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD3BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD3BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD3BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD3BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD3BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD3BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD3BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD3BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD3BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD3BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD3BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD3BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD3BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD3BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD3BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD3BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD3BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD3BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD3BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD3BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD3BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD3BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD3BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD4BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD4BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD4BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD4BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD4BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD4BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD4BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD4BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD4BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD4BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD4BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD4BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD4BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD4BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD4BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD4BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD4BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD4BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD4BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD4BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD4BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD4BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD4BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD4BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD5BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD5BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD5BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD5BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD5BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD5BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD5BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD5BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD5BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD5BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD5BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD5BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD5BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD5BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD5BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD5BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD5BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD5BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD5BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD5BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD5BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD5BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD5BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD5BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            if (fields_size < 24)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARD6BALANCING_CELL1);
            snprintf(v[1], string_size, TSACCELLBOARD6BALANCING_CELL2);
            snprintf(v[2], string_size, TSACCELLBOARD6BALANCING_CELL3);
            snprintf(v[3], string_size, TSACCELLBOARD6BALANCING_CELL4);
            snprintf(v[4], string_size, TSACCELLBOARD6BALANCING_CELL5);
            snprintf(v[5], string_size, TSACCELLBOARD6BALANCING_CELL6);
            snprintf(v[6], string_size, TSACCELLBOARD6BALANCING_CELL7);
            snprintf(v[7], string_size, TSACCELLBOARD6BALANCING_CELL8);
            snprintf(v[8], string_size, TSACCELLBOARD6BALANCING_CELL9);
            snprintf(v[9], string_size, TSACCELLBOARD6BALANCING_CELL10);
            snprintf(v[10], string_size, TSACCELLBOARD6BALANCING_CELL11);
            snprintf(v[11], string_size, TSACCELLBOARD6BALANCING_CELL12);
            snprintf(v[12], string_size, TSACCELLBOARD6BALANCING_CELL13);
            snprintf(v[13], string_size, TSACCELLBOARD6BALANCING_CELL14);
            snprintf(v[14], string_size, TSACCELLBOARD6BALANCING_CELL15);
            snprintf(v[15], string_size, TSACCELLBOARD6BALANCING_CELL16);
            snprintf(v[16], string_size, TSACCELLBOARD6BALANCING_CELL17);
            snprintf(v[17], string_size, TSACCELLBOARD6BALANCING_CELL18);
            snprintf(v[18], string_size, TSACCELLBOARD6BALANCING_CELL19);
            snprintf(v[19], string_size, TSACCELLBOARD6BALANCING_CELL20);
            snprintf(v[20], string_size, TSACCELLBOARD6BALANCING_CELL21);
            snprintf(v[21], string_size, TSACCELLBOARD6BALANCING_CELL22);
            snprintf(v[22], string_size, TSACCELLBOARD6BALANCING_CELL23);
            snprintf(v[23], string_size, TSACCELLBOARD6BALANCING_CELL24);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDIMD_STATUS);
            snprintf(v[1], string_size, TSACMAINBOARDIMD_FREQUENCY);
            snprintf(v[2], string_size, TSACMAINBOARDIMD_DUTYCYCLE);
            snprintf(v[3], string_size, TSACMAINBOARDIMD_OK);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            if (fields_size < 7)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDSHUTDOWN_INTERLOCKTSACVOLTAGE);
            snprintf(v[1], string_size, TSACMAINBOARDSHUTDOWN_AMSVOLTAGE);
            snprintf(v[2], string_size, TSACMAINBOARDSHUTDOWN_IMDSTATUS);
            snprintf(v[3], string_size, TSACMAINBOARDSHUTDOWN_IMDVOLTAGE);
            snprintf(v[4], string_size, TSACMAINBOARDSHUTDOWN_AIRNVOLTAGE);
            snprintf(v[5], string_size, TSACMAINBOARDSHUTDOWN_AIRPVOLTAGE);
            snprintf(v[6], string_size, TSACMAINBOARDSHUTDOWN_PRECHARGEVOLTAGE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            if (fields_size < 15)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFEEDBACK_AIRNOPENCOM);
            snprintf(v[1], string_size, TSACMAINBOARDFEEDBACK_PRECHARGEOPENCOM);
            snprintf(v[2], string_size, TSACMAINBOARDFEEDBACK_AIRPOPENCOM);
            snprintf(v[3], string_size, TSACMAINBOARDFEEDBACK_AIRNOPENMEC);
            snprintf(v[4], string_size, TSACMAINBOARDFEEDBACK_PRECHARGEOPENMEC);
            snprintf(v[5], string_size, TSACMAINBOARDFEEDBACK_AIRPOPENMEC);
            snprintf(v[6], string_size, TSACMAINBOARDFEEDBACK_TSLESSTHAN60V);
            snprintf(v[7], string_size, TSACMAINBOARDFEEDBACK_PLAUSIBLESTATELATCHED);
            snprintf(v[8], string_size, TSACMAINBOARDFEEDBACK_PLAUSIBLESTATEPERSISTED);
            snprintf(v[9], string_size, TSACMAINBOARDFEEDBACK_PLAUSIBLESTATE);
            snprintf(v[10], string_size, TSACMAINBOARDFEEDBACK_PLAUSIBLESTATERC);
            snprintf(v[11], string_size, TSACMAINBOARDFEEDBACK_BMSFAULTCOCKPITLED);
            snprintf(v[12], string_size, TSACMAINBOARDFEEDBACK_IMDFAULTCOCKPITLED);
            snprintf(v[13], string_size, TSACMAINBOARDFEEDBACK_EXTFAULTCOCKPITLED);
            snprintf(v[14], string_size, TSACMAINBOARDFEEDBACK_TSALGREEN);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            if (fields_size < 2)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDFEEDBACKSHUTDOWN_SDIN);
            snprintf(v[1], string_size, TSACMAINBOARDFEEDBACKSHUTDOWN_SDEND);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            if (fields_size < 12)
                return 1;

            snprintf(v[0], string_size, TSACMAINBOARDERROR_POST);
            snprintf(v[1], string_size, TSACMAINBOARDERROR_OVERCURRENT);
            snprintf(v[2], string_size, TSACMAINBOARDERROR_OVERPOWER);
            snprintf(v[3], string_size, TSACMAINBOARDERROR_UNDERVOLTAGE);
            snprintf(v[4], string_size, TSACMAINBOARDERROR_OVERVOLTAGE);
            snprintf(v[5], string_size, TSACMAINBOARDERROR_UNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACMAINBOARDERROR_OVERTEMPERATURE);
            snprintf(v[7], string_size, TSACMAINBOARDERROR_CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACMAINBOARDERROR_CURRENTSENSORCOMMUNICATION);
            snprintf(v[9], string_size, TSACMAINBOARDERROR_COOLINGUNDERTEMPERATURE);
            snprintf(v[10], string_size, TSACMAINBOARDERROR_COOLINGOVERTEMPERATURE);
            snprintf(v[11], string_size, TSACMAINBOARDERROR_CELLBOARD);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            if (fields_size < 46)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARDERRORA_CELLBOARD1POST);
            snprintf(v[1], string_size, TSACCELLBOARDERRORA_CELLBOARD1CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARDERRORA_CELLBOARD1CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARDERRORA_CELLBOARD1CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARDERRORA_CELLBOARD1CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARDERRORA_CELLBOARD1DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARDERRORA_CELLBOARD1DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARDERRORA_CELLBOARD1CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARDERRORA_CELLBOARD1FLASH);
            snprintf(v[9], string_size, TSACCELLBOARDERRORA_CELLBOARD1BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARDERRORA_CELLBOARD1OPENWIRE13);
            snprintf(v[23], string_size, TSACCELLBOARDERRORA_CELLBOARD2POST);
            snprintf(v[24], string_size, TSACCELLBOARDERRORA_CELLBOARD2CELLUNDERVOLTAGE);
            snprintf(v[25], string_size, TSACCELLBOARDERRORA_CELLBOARD2CELLOVERVOLTAGE);
            snprintf(v[26], string_size, TSACCELLBOARDERRORA_CELLBOARD2CELLUNDERTEMPERATURE);
            snprintf(v[27], string_size, TSACCELLBOARDERRORA_CELLBOARD2CELLOVERTEMPERATURE);
            snprintf(v[28], string_size, TSACCELLBOARDERRORA_CELLBOARD2DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[29], string_size, TSACCELLBOARDERRORA_CELLBOARD2DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[30], string_size, TSACCELLBOARDERRORA_CELLBOARD2CANCOMMUNICATION);
            snprintf(v[31], string_size, TSACCELLBOARDERRORA_CELLBOARD2FLASH);
            snprintf(v[32], string_size, TSACCELLBOARDERRORA_CELLBOARD2BMSMONITORCOMMUNICATION);
            snprintf(v[33], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE1);
            snprintf(v[34], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE2);
            snprintf(v[35], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE3);
            snprintf(v[36], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE4);
            snprintf(v[37], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE5);
            snprintf(v[38], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE6);
            snprintf(v[39], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE7);
            snprintf(v[40], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE8);
            snprintf(v[41], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE9);
            snprintf(v[42], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE10);
            snprintf(v[43], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE11);
            snprintf(v[44], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE12);
            snprintf(v[45], string_size, TSACCELLBOARDERRORA_CELLBOARD2OPENWIRE13);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            if (fields_size < 46)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARDERRORB_CELLBOARD3POST);
            snprintf(v[1], string_size, TSACCELLBOARDERRORB_CELLBOARD3CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARDERRORB_CELLBOARD3CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARDERRORB_CELLBOARD3CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARDERRORB_CELLBOARD3CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARDERRORB_CELLBOARD3DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARDERRORB_CELLBOARD3DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARDERRORB_CELLBOARD3CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARDERRORB_CELLBOARD3FLASH);
            snprintf(v[9], string_size, TSACCELLBOARDERRORB_CELLBOARD3BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARDERRORB_CELLBOARD3OPENWIRE13);
            snprintf(v[23], string_size, TSACCELLBOARDERRORB_CELLBOARD4POST);
            snprintf(v[24], string_size, TSACCELLBOARDERRORB_CELLBOARD4CELLUNDERVOLTAGE);
            snprintf(v[25], string_size, TSACCELLBOARDERRORB_CELLBOARD4CELLOVERVOLTAGE);
            snprintf(v[26], string_size, TSACCELLBOARDERRORB_CELLBOARD4CELLUNDERTEMPERATURE);
            snprintf(v[27], string_size, TSACCELLBOARDERRORB_CELLBOARD4CELLOVERTEMPERATURE);
            snprintf(v[28], string_size, TSACCELLBOARDERRORB_CELLBOARD4DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[29], string_size, TSACCELLBOARDERRORB_CELLBOARD4DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[30], string_size, TSACCELLBOARDERRORB_CELLBOARD4CANCOMMUNICATION);
            snprintf(v[31], string_size, TSACCELLBOARDERRORB_CELLBOARD4FLASH);
            snprintf(v[32], string_size, TSACCELLBOARDERRORB_CELLBOARD4BMSMONITORCOMMUNICATION);
            snprintf(v[33], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE1);
            snprintf(v[34], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE2);
            snprintf(v[35], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE3);
            snprintf(v[36], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE4);
            snprintf(v[37], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE5);
            snprintf(v[38], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE6);
            snprintf(v[39], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE7);
            snprintf(v[40], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE8);
            snprintf(v[41], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE9);
            snprintf(v[42], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE10);
            snprintf(v[43], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE11);
            snprintf(v[44], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE12);
            snprintf(v[45], string_size, TSACCELLBOARDERRORB_CELLBOARD4OPENWIRE13);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            if (fields_size < 46)
                return 1;

            snprintf(v[0], string_size, TSACCELLBOARDERRORC_CELLBOARD5POST);
            snprintf(v[1], string_size, TSACCELLBOARDERRORC_CELLBOARD5CELLUNDERVOLTAGE);
            snprintf(v[2], string_size, TSACCELLBOARDERRORC_CELLBOARD5CELLOVERVOLTAGE);
            snprintf(v[3], string_size, TSACCELLBOARDERRORC_CELLBOARD5CELLUNDERTEMPERATURE);
            snprintf(v[4], string_size, TSACCELLBOARDERRORC_CELLBOARD5CELLOVERTEMPERATURE);
            snprintf(v[5], string_size, TSACCELLBOARDERRORC_CELLBOARD5DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[6], string_size, TSACCELLBOARDERRORC_CELLBOARD5DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[7], string_size, TSACCELLBOARDERRORC_CELLBOARD5CANCOMMUNICATION);
            snprintf(v[8], string_size, TSACCELLBOARDERRORC_CELLBOARD5FLASH);
            snprintf(v[9], string_size, TSACCELLBOARDERRORC_CELLBOARD5BMSMONITORCOMMUNICATION);
            snprintf(v[10], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE1);
            snprintf(v[11], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE2);
            snprintf(v[12], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE3);
            snprintf(v[13], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE4);
            snprintf(v[14], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE5);
            snprintf(v[15], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE6);
            snprintf(v[16], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE7);
            snprintf(v[17], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE8);
            snprintf(v[18], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE9);
            snprintf(v[19], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE10);
            snprintf(v[20], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE11);
            snprintf(v[21], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE12);
            snprintf(v[22], string_size, TSACCELLBOARDERRORC_CELLBOARD5OPENWIRE13);
            snprintf(v[23], string_size, TSACCELLBOARDERRORC_CELLBOARD6POST);
            snprintf(v[24], string_size, TSACCELLBOARDERRORC_CELLBOARD6CELLUNDERVOLTAGE);
            snprintf(v[25], string_size, TSACCELLBOARDERRORC_CELLBOARD6CELLOVERVOLTAGE);
            snprintf(v[26], string_size, TSACCELLBOARDERRORC_CELLBOARD6CELLUNDERTEMPERATURE);
            snprintf(v[27], string_size, TSACCELLBOARDERRORC_CELLBOARD6CELLOVERTEMPERATURE);
            snprintf(v[28], string_size, TSACCELLBOARDERRORC_CELLBOARD6DISCHARGERESISTORUNDERTEMPERATURE);
            snprintf(v[29], string_size, TSACCELLBOARDERRORC_CELLBOARD6DISCHARGERESISTOROVERTEMPERATURE);
            snprintf(v[30], string_size, TSACCELLBOARDERRORC_CELLBOARD6CANCOMMUNICATION);
            snprintf(v[31], string_size, TSACCELLBOARDERRORC_CELLBOARD6FLASH);
            snprintf(v[32], string_size, TSACCELLBOARDERRORC_CELLBOARD6BMSMONITORCOMMUNICATION);
            snprintf(v[33], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE1);
            snprintf(v[34], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE2);
            snprintf(v[35], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE3);
            snprintf(v[36], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE4);
            snprintf(v[37], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE5);
            snprintf(v[38], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE6);
            snprintf(v[39], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE7);
            snprintf(v[40], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE8);
            snprintf(v[41], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE9);
            snprintf(v[42], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE10);
            snprintf(v[43], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE11);
            snprintf(v[44], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE12);
            snprintf(v[45], string_size, TSACCELLBOARDERRORC_CELLBOARD6OPENWIRE13);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            if (fields_size < 4)
                return 1;

            snprintf(v[0], string_size, IMUACCELERATION_X);
            snprintf(v[1], string_size, IMUACCELERATION_Y);
            snprintf(v[2], string_size, IMUACCELERATION_Z);
            snprintf(v[3], string_size, IMUACCELERATION_TEMPERATURE);
            return 0;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            if (fields_size < 3)
                return 1;

            snprintf(v[0], string_size, IMUANGULARRATE_X);
            snprintf(v[1], string_size, IMUANGULARRATE_Y);
            snprintf(v[2], string_size, IMUANGULARRATE_Z);
            return 0;
        default:
            break;
    }
    return 0;
}
int primary_enum_fields(int enum_id, char **v, size_t fields_size, size_t string_size) {
    switch (enum_id) {
        case 0:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_DASREARFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_DASREARFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_DASREARFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_DASREARFSM_STATUS_FLASH");
            return 0;
        case 1:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_PIPOFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_PIPOFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_PIPOFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_PIPOFSM_STATUS_FLASH");
            return 0;
        case 2:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_LVACFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_LVACFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_LVACFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_LVACFSM_STATUS_FLASH");
            return 0;

        case 3:
            if (5 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_STEERINGWHEELFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_STEERINGWHEELFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_STEERINGWHEELFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_STEERINGWHEELFSM_STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_STEERINGWHEELFSM_STATUS_AUTONOMOUS");
            return 0;
        case 4:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_COOLINGFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_COOLINGFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_COOLINGFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_COOLINGFSM_STATUS_FLASH");
            return 0;
        case 5:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_DASFRONTFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_DASFRONTFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_DASFRONTFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_DASFRONTFSM_STATUS_FLASH");
            return 0;
        case 6:
            if (13 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_PRECHARGE");
            snprintf(v[3], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_TSON");
            snprintf(v[4], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_ASOFF");
            snprintf(v[6], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_AS_READY");
            snprintf(v[7], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_AS_DRIVING");
            snprintf(v[8], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_ERROR");
            snprintf(v[9], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_R2D");
            snprintf(v[10], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_AS_R2D");
            snprintf(v[11], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_AS_FINISHED");
            snprintf(v[12], string_size, "CAN_PRIMARY_ECUFSM_VEHICLESTATUS_AS_EMERGENCY");
            return 0;
        case 7:
            if (25 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_FATAL");
            snprintf(v[2], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_IDLE");
            snprintf(v[3], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_PAUSE");
            snprintf(v[5], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_MANUAL_WAIT_TS_PRECHARGE");
            snprintf(v[6], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_OFF");
            snprintf(v[7], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_WAIT_DRIVER");
            snprintf(v[8], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_MANUAL_WAIT_TS_DISCHARGE");
            snprintf(v[9], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_MANUAL_WAIT_INV_ENABLE");
            snprintf(v[10], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_DRIVING");
            snprintf(v[11], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_MANUAL_WAIT_INV_DISABLE");
            snprintf(v[12], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_OFF_WAIT_TS_PRECHARGE");
            snprintf(v[13], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_READY");
            snprintf(v[14], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_READY_WAIT_INV_ENABLE");
            snprintf(v[15], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_EMERGENCY");
            snprintf(v[16], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_R2D");
            snprintf(v[17], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_DRIVING");
            snprintf(v[18], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_FINISHED");
            snprintf(v[19], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_OFF_WAIT_TS_DISCHARGE");
            snprintf(v[20], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_READY_WAIT_INV_DISABLE");
            snprintf(v[21], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_FINISHED_WAIT_INV_DISABLE");
            snprintf(v[22], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_FINISHED_WAIT_TS_DISCHARGE");
            snprintf(v[23], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_EMERGENCY_WAIT_INV_DISABLE");
            snprintf(v[24], string_size, "CAN_PRIMARY_ECUFSM_KRAKENSTATUS_AS_EMERGENCY_WAIT_TS_DISCHARGE");
            return 0;
        case 8:
            if (5 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TELEMETRYFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TELEMETRYFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TELEMETRYFSM_STATUS_SETUP_RUN");
            snprintf(v[3], string_size, "CAN_PRIMARY_TELEMETRYFSM_STATUS_RUN");
            snprintf(v[4], string_size, "CAN_PRIMARY_TELEMETRYFSM_STATUS_ERROR");
            return 0;
        case 9:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_PEDALSFSM_STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_PEDALSFSM_STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_PEDALSFSM_STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_PEDALSFSM_STATUS_FLASH");
            return 0;
        case 10:
            if (4 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_PEDALSTHROTTLE_PLAUSIBILITY_OK");
            snprintf(v[1], string_size, "CAN_PRIMARY_PEDALSTHROTTLE_PLAUSIBILITY_IMPLAUSIBILITY_RECOVERABLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_PEDALSTHROTTLE_PLAUSIBILITY_IMPLAUSIBILITY_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_PEDALSTHROTTLE_PLAUSIBILITY_CALLBACK_ERROR");
            return 0;
        case 11:
            if (9 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_BALANCING");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_AIRN_CHECK");
            snprintf(v[6], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_PRECHARGE");
            snprintf(v[7], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_AIRP_CHECK");
            snprintf(v[8], string_size, "CAN_PRIMARY_TSACSTATUS_MAINBOARDSTATUS_TS_ON");
            return 0;
        case 12:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD1STATUS_COOLDOWN");
            return 0;
        case 13:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD2STATUS_COOLDOWN");
            return 0;
        case 14:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD3STATUS_COOLDOWN");
            return 0;
        case 15:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD4STATUS_COOLDOWN");
            return 0;
        case 16:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD5STATUS_COOLDOWN");
            return 0;
        case 17:
            if (6 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_INIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_IDLE");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_ERROR");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_FLASH");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_DISCHARGE");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACSTATUS_CELLBOARD6STATUS_COOLDOWN");
            return 0;

        case 18:
            if (7 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_SHORT_CIRCUIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_NORMAL");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_UNDERVOLTAGE");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_START_MEASURE");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_DEVICE_ERROR");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_EARTH_FAULT");
            snprintf(v[6], string_size, "CAN_PRIMARY_TSACMAINBOARDIMD_STATUS_INVALID");
            return 0;
        case 19:
            if (7 > fields_size)
                return 1;
            snprintf(v[0], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_SHORT_CIRCUIT");
            snprintf(v[1], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_NORMAL");
            snprintf(v[2], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_UNDERVOLTAGE");
            snprintf(v[3], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_START_MEASURE");
            snprintf(v[4], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_DEVICE_ERROR");
            snprintf(v[5], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_EARTH_FAULT");
            snprintf(v[6], string_size, "CAN_PRIMARY_TSACMAINBOARDSHUTDOWN_IMDSTATUS_INVALID");
            return 0;
        default:
            break;
    }
    return 0;
}

int primary_serialize_from_string(enum CanPrimaryMessageFrameId id, char *s, uint8_t *data, size_t *size) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.dasrearfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_dasrearfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASREARFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.dasrearversion.major =
                (uint16_t)r_major;
            tmp.dasrearversion.minor =
                (uint16_t)r_minor;
            tmp.dasrearversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_dasrearversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASREARVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.dasrearversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.dasrearversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.dasrearversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_dasrearversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASREARVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.dasrearlibcanversion.major =
                (uint16_t)r_major;
            tmp.dasrearlibcanversion.minor =
                (uint16_t)r_minor;
            tmp.dasrearlibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_dasrearlibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASREARLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.dasrearlibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.dasrearlibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.dasrearlibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_dasrearlibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASREARLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR: {
            union CanPrimaryMessages tmp;
            uint8_t r_rearright;
            uint8_t r_rearleft;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_rearright,
                   &r_rearleft);

            tmp.tyretemperaturerear.rearright =
                (uint8_t)r_rearright;
            tmp.tyretemperaturerear.rearleft =
                (uint8_t)r_rearleft;
            *size = (size_t)can_primary_byte_size_tyretemperaturerear;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TYRETEMPERATUREREAR, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR: {
            union CanPrimaryMessages tmp;
            float r_heave;
            float r_roll;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_heave,
                   &r_roll);

            tmp.suspensionrear.heave =
                (float)r_heave;
            tmp.suspensionrear.roll =
                (float)r_roll;
            *size = (size_t)can_primary_byte_size_suspensionrear;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_SUSPENSIONREAR, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.pipofsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_pipofsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.pipoversion.major =
                (uint16_t)r_major;
            tmp.pipoversion.minor =
                (uint16_t)r_minor;
            tmp.pipoversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_pipoversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.pipoversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.pipoversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.pipoversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_pipoversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.pipolibcanversion.major =
                (uint16_t)r_major;
            tmp.pipolibcanversion.minor =
                (uint16_t)r_minor;
            tmp.pipolibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_pipolibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.pipolibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.pipolibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.pipolibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_pipolibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY: {
            union CanPrimaryMessages tmp;
            float r_voltage;
            float r_current;
            float r_power;
            float r_voltageout;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_voltage,
                   &r_current,
                   &r_power,
                   &r_voltageout);

            tmp.powersupply.voltage =
                (float)r_voltage;
            tmp.powersupply.current =
                (float)r_current;
            tmp.powersupply.power =
                (float)r_power;
            tmp.powersupply.voltageout =
                (float)r_voltageout;
            *size = (size_t)can_primary_byte_size_powersupply;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_POWERSUPPLY, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER: {
            union CanPrimaryMessages tmp;
            float r_tlm;
            float r_powertrain;
            float r_lights;
            float r_driver;
            float r_shutdown;
            float r_spare1;
            float r_spare2;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_tlm,
                   &r_powertrain,
                   &r_lights,
                   &r_driver,
                   &r_shutdown,
                   &r_spare1,
                   &r_spare2);

            tmp.linecurrentlowpower.tlm =
                (float)r_tlm;
            tmp.linecurrentlowpower.powertrain =
                (float)r_powertrain;
            tmp.linecurrentlowpower.lights =
                (float)r_lights;
            tmp.linecurrentlowpower.driver =
                (float)r_driver;
            tmp.linecurrentlowpower.shutdown =
                (float)r_shutdown;
            tmp.linecurrentlowpower.spare1 =
                (float)r_spare1;
            tmp.linecurrentlowpower.spare2 =
                (float)r_spare2;
            *size = (size_t)can_primary_byte_size_linecurrentlowpower;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LINECURRENTLOWPOWER, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER: {
            union CanPrimaryMessages tmp;
            float r_coolingright;
            float r_coolingleft;
            float r_spare;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_coolingright,
                   &r_coolingleft,
                   &r_spare);

            tmp.linecurrenthighpower.coolingright =
                (float)r_coolingright;
            tmp.linecurrenthighpower.coolingleft =
                (float)r_coolingleft;
            tmp.linecurrenthighpower.spare =
                (float)r_spare;
            *size = (size_t)can_primary_byte_size_linecurrenthighpower;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LINECURRENTHIGHPOWER, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS: {
            union CanPrimaryMessages tmp;
            float r_vision;
            float r_pcas;
            float r_steering;
            float r_ebs;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_vision,
                   &r_pcas,
                   &r_steering,
                   &r_ebs);

            tmp.linecurrenthighpoweras.vision =
                (float)r_vision;
            tmp.linecurrenthighpoweras.pcas =
                (float)r_pcas;
            tmp.linecurrenthighpoweras.steering =
                (float)r_steering;
            tmp.linecurrenthighpoweras.ebs =
                (float)r_ebs;
            *size = (size_t)can_primary_byte_size_linecurrenthighpoweras;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LINECURRENTHIGHPOWERAS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN: {
            union CanPrimaryMessages tmp;
            float r_lvms;
            float r_hvd;
            float r_bspd;
            float r_asms;
            float r_res;
            float r_tsms;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_lvms,
                   &r_hvd,
                   &r_bspd,
                   &r_asms,
                   &r_res,
                   &r_tsms);

            tmp.piposhutdown.lvms =
                (float)r_lvms;
            tmp.piposhutdown.hvd =
                (float)r_hvd;
            tmp.piposhutdown.bspd =
                (float)r_bspd;
            tmp.piposhutdown.asms =
                (float)r_asms;
            tmp.piposhutdown.res =
                (float)r_res;
            tmp.piposhutdown.tsms =
                (float)r_tsms;
            *size = (size_t)can_primary_byte_size_piposhutdown;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PIPOSHUTDOWN, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.lvacfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_lvacfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.lvacversion.major =
                (uint16_t)r_major;
            tmp.lvacversion.minor =
                (uint16_t)r_minor;
            tmp.lvacversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_lvacversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.lvacversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.lvacversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.lvacversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_lvacversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.lvaclibcanversion.major =
                (uint16_t)r_major;
            tmp.lvaclibcanversion.minor =
                (uint16_t)r_minor;
            tmp.lvaclibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_lvaclibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.lvaclibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.lvaclibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.lvaclibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_lvaclibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO: {
            union CanPrimaryMessages tmp;
            float r_total;
            float r_min;
            float r_max;
            float r_average;
            float r_current;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_total,
                   &r_min,
                   &r_max,
                   &r_average,
                   &r_current);

            tmp.lvacvoltageinfo.total =
                (float)r_total;
            tmp.lvacvoltageinfo.min =
                (float)r_min;
            tmp.lvacvoltageinfo.max =
                (float)r_max;
            tmp.lvacvoltageinfo.average =
                (float)r_average;
            tmp.lvacvoltageinfo.current =
                (float)r_current;
            *size = (size_t)can_primary_byte_size_lvacvoltageinfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACVOLTAGEINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE: {
            union CanPrimaryMessages tmp;
            float r_voltage1;
            float r_voltage2;
            float r_voltage3;
            float r_voltage4;
            float r_voltage5;
            float r_voltage6;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_voltage1,
                   &r_voltage2,
                   &r_voltage3,
                   &r_voltage4,
                   &r_voltage5,
                   &r_voltage6);

            tmp.lvaccellvoltage.voltage1 =
                (float)r_voltage1;
            tmp.lvaccellvoltage.voltage2 =
                (float)r_voltage2;
            tmp.lvaccellvoltage.voltage3 =
                (float)r_voltage3;
            tmp.lvaccellvoltage.voltage4 =
                (float)r_voltage4;
            tmp.lvaccellvoltage.voltage5 =
                (float)r_voltage5;
            tmp.lvaccellvoltage.voltage6 =
                (float)r_voltage6;
            *size = (size_t)can_primary_byte_size_lvaccellvoltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACCELLVOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO: {
            union CanPrimaryMessages tmp;
            float r_min;
            float r_max;
            float r_average;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average);

            tmp.lvactemperatureinfo.min =
                (float)r_min;
            tmp.lvactemperatureinfo.max =
                (float)r_max;
            tmp.lvactemperatureinfo.average =
                (float)r_average;
            *size = (size_t)can_primary_byte_size_lvactemperatureinfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACTEMPERATUREINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_voltage1;
            float r_voltage2;
            float r_voltage3;
            float r_voltage4;
            float r_voltage5;
            float r_voltage6;
            float r_voltage7;
            float r_voltage8;
            float r_voltage9;
            float r_voltage10;
            float r_voltage11;
            float r_voltage12;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_voltage1,
                   &r_voltage2,
                   &r_voltage3,
                   &r_voltage4,
                   &r_voltage5,
                   &r_voltage6,
                   &r_voltage7,
                   &r_voltage8,
                   &r_voltage9,
                   &r_voltage10,
                   &r_voltage11,
                   &r_voltage12,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.lvactemperature.group_payload.mux_0.voltage1 = (float)r_voltage1;
                    tmp.lvactemperature.group_payload.mux_0.voltage2 = (float)r_voltage2;
                    tmp.lvactemperature.group_payload.mux_0.voltage3 = (float)r_voltage3;
                    tmp.lvactemperature.group_payload.mux_0.voltage4 = (float)r_voltage4;
                    tmp.lvactemperature.group_payload.mux_0.voltage5 = (float)r_voltage5;
                    tmp.lvactemperature.group_payload.mux_0.voltage6 = (float)r_voltage6;

                    break;
                }
                case 1: {
                    tmp.lvactemperature.group_payload.mux_1.voltage7 = (float)r_voltage7;
                    tmp.lvactemperature.group_payload.mux_1.voltage8 = (float)r_voltage8;
                    tmp.lvactemperature.group_payload.mux_1.voltage9 = (float)r_voltage9;
                    tmp.lvactemperature.group_payload.mux_1.voltage10 = (float)r_voltage10;
                    tmp.lvactemperature.group_payload.mux_1.voltage11 = (float)r_voltage11;
                    tmp.lvactemperature.group_payload.mux_1.voltage12 = (float)r_voltage12;

                    break;
                }

                default:
                    return 0;
            }

            tmp.lvactemperature.group = r_group;

            *size = (size_t)can_primary_byte_size_lvactemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LVACTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.steeringwheelfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_steeringwheelfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.steeringwheelversion.major =
                (uint16_t)r_major;
            tmp.steeringwheelversion.minor =
                (uint16_t)r_minor;
            tmp.steeringwheelversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_steeringwheelversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.steeringwheelversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.steeringwheelversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.steeringwheelversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_steeringwheelversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.steeringwheellibcanversion.major =
                (uint16_t)r_major;
            tmp.steeringwheellibcanversion.minor =
                (uint16_t)r_minor;
            tmp.steeringwheellibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_steeringwheellibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.steeringwheellibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.steeringwheellibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.steeringwheellibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_steeringwheellibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET: {
            union CanPrimaryMessages tmp;
            float r_power;
            float r_torquevectoring;
            float r_regen;
            uint8_t r_launchcontrol;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu8 ",",
                   &r_power,
                   &r_torquevectoring,
                   &r_regen,
                   &r_launchcontrol);

            tmp.controlmapsset.power =
                (float)r_power;
            tmp.controlmapsset.torquevectoring =
                (float)r_torquevectoring;
            tmp.controlmapsset.regen =
                (float)r_regen;
            tmp.controlmapsset.launchcontrol =
                (uint8_t)r_launchcontrol;
            *size = (size_t)can_primary_byte_size_controlmapsset;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_CONTROLMAPSSET, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION: {
            union CanPrimaryMessages tmp;
            uint8_t r_log;
            uint8_t r_marker;
            uint8_t r_ok;
            uint8_t r_repeat;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_log,
                   &r_marker,
                   &r_ok,
                   &r_repeat);

            tmp.driveraction.log =
                (uint8_t)r_log;
            tmp.driveraction.marker =
                (uint8_t)r_marker;
            tmp.driveraction.ok =
                (uint8_t)r_ok;
            tmp.driveraction.repeat =
                (uint8_t)r_repeat;
            *size = (size_t)can_primary_byte_size_driveraction;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DRIVERACTION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_tson;
            uint8_t r_ptt;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_tson,
                   &r_ptt);

            tmp.steeringwheelbuttonstatus.tson =
                (uint8_t)r_tson;
            tmp.steeringwheelbuttonstatus.ptt =
                (uint8_t)r_ptt;
            *size = (size_t)can_primary_byte_size_steeringwheelbuttonstatus;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_STEERINGWHEELBUTTONSTATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.coolingfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_coolingfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.coolingversion.major =
                (uint16_t)r_major;
            tmp.coolingversion.minor =
                (uint16_t)r_minor;
            tmp.coolingversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_coolingversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.coolingversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.coolingversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.coolingversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_coolingversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.coolinglibcanversion.major =
                (uint16_t)r_major;
            tmp.coolinglibcanversion.minor =
                (uint16_t)r_minor;
            tmp.coolinglibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_coolinglibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.coolinglibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.coolinglibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.coolinglibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_coolinglibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_frontleft;
            float r_frontright;
            float r_rearleft;
            float r_rearright;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_frontleft,
                   &r_frontright,
                   &r_rearleft,
                   &r_rearright);

            tmp.coolingmotortemperature.frontleft =
                (float)r_frontleft;
            tmp.coolingmotortemperature.frontright =
                (float)r_frontright;
            tmp.coolingmotortemperature.rearleft =
                (float)r_rearleft;
            tmp.coolingmotortemperature.rearright =
                (float)r_rearright;
            *size = (size_t)can_primary_byte_size_coolingmotortemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGMOTORTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_radiatorleft;
            float r_radiatorright;
            float r_pumpleft;
            float r_pumpright;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_radiatorleft,
                   &r_radiatorright,
                   &r_pumpleft,
                   &r_pumpright);

            tmp.coolingcircuittemperature.radiatorleft =
                (float)r_radiatorleft;
            tmp.coolingcircuittemperature.radiatorright =
                (float)r_radiatorright;
            tmp.coolingcircuittemperature.pumpleft =
                (float)r_pumpleft;
            tmp.coolingcircuittemperature.pumpright =
                (float)r_pumpright;
            *size = (size_t)can_primary_byte_size_coolingcircuittemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGCIRCUITTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_tsacin;
            float r_tsacout;
            float r_invertersout;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_tsacin,
                   &r_tsacout,
                   &r_invertersout);

            tmp.coolingpowertemperature.tsacin =
                (float)r_tsacin;
            tmp.coolingpowertemperature.tsacout =
                (float)r_tsacout;
            tmp.coolingpowertemperature.invertersout =
                (float)r_invertersout;
            *size = (size_t)can_primary_byte_size_coolingpowertemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_COOLINGPOWERTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.dasfrontfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_dasfrontfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASFRONTFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.dasfrontversion.major =
                (uint16_t)r_major;
            tmp.dasfrontversion.minor =
                (uint16_t)r_minor;
            tmp.dasfrontversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_dasfrontversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASFRONTVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.dasfrontversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.dasfrontversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.dasfrontversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_dasfrontversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASFRONTVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.dasfrontlibcanversion.major =
                (uint16_t)r_major;
            tmp.dasfrontlibcanversion.minor =
                (uint16_t)r_minor;
            tmp.dasfrontlibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_dasfrontlibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASFRONTLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.dasfrontlibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.dasfrontlibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.dasfrontlibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_dasfrontlibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASFRONTLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT: {
            union CanPrimaryMessages tmp;
            uint8_t r_frontright;
            uint8_t r_frontleft;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_frontright,
                   &r_frontleft);

            tmp.tyretemperaturefront.frontright =
                (uint8_t)r_frontright;
            tmp.tyretemperaturefront.frontleft =
                (uint8_t)r_frontleft;
            *size = (size_t)can_primary_byte_size_tyretemperaturefront;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TYRETEMPERATUREFRONT, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT: {
            union CanPrimaryMessages tmp;
            float r_heave;
            float r_roll;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_heave,
                   &r_roll);

            tmp.suspensionfront.heave =
                (float)r_heave;
            tmp.suspensionfront.roll =
                (float)r_roll;
            *size = (size_t)can_primary_byte_size_suspensionfront;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_SUSPENSIONFRONT, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN: {
            union CanPrimaryMessages tmp;
            float r_mushroomright;
            float r_mushroomleft;
            float r_mushroomcockpit;
            float r_inertia;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_mushroomright,
                   &r_mushroomleft,
                   &r_mushroomcockpit,
                   &r_inertia);

            tmp.dasshutdown.mushroomright =
                (float)r_mushroomright;
            tmp.dasshutdown.mushroomleft =
                (float)r_mushroomleft;
            tmp.dasshutdown.mushroomcockpit =
                (float)r_mushroomcockpit;
            tmp.dasshutdown.inertia =
                (float)r_inertia;
            *size = (size_t)can_primary_byte_size_dasshutdown;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_DASSHUTDOWN, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_vehiclestatus;
            uint8_t r_krakenstatus;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_vehiclestatus,
                   &r_krakenstatus);

            tmp.ecufsm.vehiclestatus =
                (uint8_t)r_vehiclestatus;
            tmp.ecufsm.krakenstatus =
                (uint8_t)r_krakenstatus;
            *size = (size_t)can_primary_byte_size_ecufsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECUFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.ecuversion.major =
                (uint16_t)r_major;
            tmp.ecuversion.minor =
                (uint16_t)r_minor;
            tmp.ecuversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_ecuversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECUVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.ecuversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.ecuversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.ecuversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_ecuversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECUVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.eculibcanversion.major =
                (uint16_t)r_major;
            tmp.eculibcanversion.minor =
                (uint16_t)r_minor;
            tmp.eculibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_eculibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECULIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.eculibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.eculibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.eculibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_eculibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ECULIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.bmsset.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_bmsset;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_BMSSET, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE: {
            union CanPrimaryMessages tmp;
            float r_voltagein;
            float r_voltageout;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_voltagein,
                   &r_voltageout);

            tmp.shutdownstate.voltagein =
                (float)r_voltagein;
            tmp.shutdownstate.voltageout =
                (float)r_voltageout;
            *size = (size_t)can_primary_byte_size_shutdownstate;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_SHUTDOWNSTATE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.ptt.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_ptt;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PTT, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_temperaturefl;
            float r_temperaturefr;
            float r_temperaturerl;
            float r_temperaturerr;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_temperaturefl,
                   &r_temperaturefr,
                   &r_temperaturerl,
                   &r_temperaturerr);

            tmp.invertertemperature.temperaturefl =
                (float)r_temperaturefl;
            tmp.invertertemperature.temperaturefr =
                (float)r_temperaturefr;
            tmp.invertertemperature.temperaturerl =
                (float)r_temperaturerl;
            tmp.invertertemperature.temperaturerr =
                (float)r_temperaturerr;
            *size = (size_t)can_primary_byte_size_invertertemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_INVERTERTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_temperaturefl;
            float r_temperaturefr;
            float r_temperaturerl;
            float r_temperaturerr;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_temperaturefl,
                   &r_temperaturefr,
                   &r_temperaturerl,
                   &r_temperaturerr);

            tmp.motortemperature.temperaturefl =
                (float)r_temperaturefl;
            tmp.motortemperature.temperaturefr =
                (float)r_temperaturefr;
            tmp.motortemperature.temperaturerl =
                (float)r_temperaturerl;
            tmp.motortemperature.temperaturerr =
                (float)r_temperaturerr;
            *size = (size_t)can_primary_byte_size_motortemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_MOTORTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE: {
            union CanPrimaryMessages tmp;
            float r_torquefl;
            float r_torquefr;
            float r_torquerl;
            float r_torquerr;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_torquefl,
                   &r_torquefr,
                   &r_torquerl,
                   &r_torquerr);

            tmp.motortorque.torquefl =
                (float)r_torquefl;
            tmp.motortorque.torquefr =
                (float)r_torquefr;
            tmp.motortorque.torquerl =
                (float)r_torquerl;
            tmp.motortorque.torquerr =
                (float)r_torquerr;
            *size = (size_t)can_primary_byte_size_motortorque;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_MOTORTORQUE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.telemetryfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_telemetryfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRYFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.telemetryversion.major =
                (uint16_t)r_major;
            tmp.telemetryversion.minor =
                (uint16_t)r_minor;
            tmp.telemetryversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_telemetryversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRYVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.telemetryversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.telemetryversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.telemetryversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_telemetryversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRYVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.telemetrylibcanversion.major =
                (uint16_t)r_major;
            tmp.telemetrylibcanversion.minor =
                (uint16_t)r_minor;
            tmp.telemetrylibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_telemetrylibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRYLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.telemetrylibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.telemetrylibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.telemetrylibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_telemetrylibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TELEMETRYLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION: {
            union CanPrimaryMessages tmp;
            float r_x;
            float r_y;
            float r_psi;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_x,
                   &r_y,
                   &r_psi);

            tmp.estimatedvehicleposition.x =
                (float)r_x;
            tmp.estimatedvehicleposition.y =
                (float)r_y;
            tmp.estimatedvehicleposition.psi =
                (float)r_psi;
            *size = (size_t)can_primary_byte_size_estimatedvehicleposition;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ESTIMATEDVEHICLEPOSITION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY: {
            union CanPrimaryMessages tmp;
            float r_u;
            float r_v;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_u,
                   &r_v);

            tmp.estimatedvehiclevelocity.u =
                (float)r_u;
            tmp.estimatedvehiclevelocity.v =
                (float)r_v;
            *size = (size_t)can_primary_byte_size_estimatedvehiclevelocity;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_ESTIMATEDVEHICLEVELOCITY, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP: {
            union CanPrimaryMessages tmp;
            uint8_t r_number;
            float r_deltabestlap;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,",
                   &r_number,
                   &r_deltabestlap);

            tmp.currentlap.number =
                (uint8_t)r_number;
            tmp.currentlap.deltabestlap =
                (float)r_deltabestlap;
            *size = (size_t)can_primary_byte_size_currentlap;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_CURRENTLAP, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP: {
            union CanPrimaryMessages tmp;
            uint8_t r_number;
            float r_time;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,",
                   &r_number,
                   &r_time);

            tmp.bestlap.number =
                (uint8_t)r_number;
            tmp.bestlap.time =
                (float)r_time;
            *size = (size_t)can_primary_byte_size_bestlap;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_BESTLAP, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP: {
            union CanPrimaryMessages tmp;
            float r_time;

            sscanf(s,
                   "%f,",
                   &r_time);

            tmp.lastlap.time =
                (float)r_time;
            *size = (size_t)can_primary_byte_size_lastlap;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LASTLAP, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS: {
            union CanPrimaryMessages tmp;
            uint8_t r_totalnumber;
            uint16_t r_totaltime;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu16 ",",
                   &r_totalnumber,
                   &r_totaltime);

            tmp.laps.totalnumber =
                (uint8_t)r_totalnumber;
            tmp.laps.totaltime =
                (uint16_t)r_totaltime;
            *size = (size_t)can_primary_byte_size_laps;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_LAPS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES: {
            union CanPrimaryMessages tmp;
            float r_s;
            float r_n;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_s,
                   &r_n);

            tmp.curvilinearcoordinates.s =
                (float)r_s;
            tmp.curvilinearcoordinates.n =
                (float)r_n;
            *size = (size_t)can_primary_byte_size_curvilinearcoordinates;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_CURVILINEARCOORDINATES, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET: {
            union CanPrimaryMessages tmp;
            uint8_t r_start;
            float r_target;
            float r_threshold;

            sscanf(s,
                   "%" SCNu8 ","
                   "%f,"
                   "%f,",
                   &r_start,
                   &r_target,
                   &r_threshold);

            tmp.raspberrybalancingset.start =
                (uint8_t)r_start;
            tmp.raspberrybalancingset.target =
                (float)r_target;
            tmp.raspberrybalancingset.threshold =
                (float)r_threshold;
            *size = (size_t)can_primary_byte_size_raspberrybalancingset;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_RASPBERRYBALANCINGSET, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;

            sscanf(s,
                   "%" SCNu8 ",",
                   &r_status);

            tmp.pedalsfsm.status =
                (uint8_t)r_status;
            *size = (size_t)can_primary_byte_size_pedalsfsm;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSFSM, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.pedalsversion.major =
                (uint16_t)r_major;
            tmp.pedalsversion.minor =
                (uint16_t)r_minor;
            tmp.pedalsversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_pedalsversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.pedalsversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.pedalsversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.pedalsversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_pedalsversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.pedalslibcanversion.major =
                (uint16_t)r_major;
            tmp.pedalslibcanversion.minor =
                (uint16_t)r_minor;
            tmp.pedalslibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_pedalslibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.pedalslibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.pedalslibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.pedalslibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_pedalslibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE: {
            union CanPrimaryMessages tmp;
            float r_apps1;
            float r_apps2;
            float r_apps3;
            float r_travel;
            uint8_t r_plausibility;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu8 ",",
                   &r_apps1,
                   &r_apps2,
                   &r_apps3,
                   &r_travel,
                   &r_plausibility);

            tmp.pedalsthrottle.apps1 =
                (float)r_apps1;
            tmp.pedalsthrottle.apps2 =
                (float)r_apps2;
            tmp.pedalsthrottle.apps3 =
                (float)r_apps3;
            tmp.pedalsthrottle.travel =
                (float)r_travel;
            tmp.pedalsthrottle.plausibility =
                (uint8_t)r_plausibility;
            *size = (size_t)can_primary_byte_size_pedalsthrottle;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSTHROTTLE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE: {
            union CanPrimaryMessages tmp;
            float r_pressurefl;
            float r_pressurefr;
            float r_pressurerl;
            float r_pressurerr;
            float r_travel;
            float r_botsvoltage;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_pressurefl,
                   &r_pressurefr,
                   &r_pressurerl,
                   &r_pressurerr,
                   &r_travel,
                   &r_botsvoltage);

            tmp.pedalsbrake.pressurefl =
                (float)r_pressurefl;
            tmp.pedalsbrake.pressurefr =
                (float)r_pressurefr;
            tmp.pedalsbrake.pressurerl =
                (float)r_pressurerl;
            tmp.pedalsbrake.pressurerr =
                (float)r_pressurerr;
            tmp.pedalsbrake.travel =
                (float)r_travel;
            tmp.pedalsbrake.botsvoltage =
                (float)r_botsvoltage;
            *size = (size_t)can_primary_byte_size_pedalsbrake;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_PEDALSBRAKE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS: {
            union CanPrimaryMessages tmp;
            float r_pressuretank1;
            float r_pressuretank2;
            float r_pressureline1;
            float r_pressureline2;
            uint16_t r_loadline1;
            uint16_t r_loadline2;
            float r_shutdownvoltage;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%f,",
                   &r_pressuretank1,
                   &r_pressuretank2,
                   &r_pressureline1,
                   &r_pressureline2,
                   &r_loadline1,
                   &r_loadline2,
                   &r_shutdownvoltage);

            tmp.brakesebs.pressuretank1 =
                (float)r_pressuretank1;
            tmp.brakesebs.pressuretank2 =
                (float)r_pressuretank2;
            tmp.brakesebs.pressureline1 =
                (float)r_pressureline1;
            tmp.brakesebs.pressureline2 =
                (float)r_pressureline2;
            tmp.brakesebs.loadline1 =
                (uint16_t)r_loadline1;
            tmp.brakesebs.loadline2 =
                (uint16_t)r_loadline2;
            tmp.brakesebs.shutdownvoltage =
                (float)r_shutdownvoltage;
            *size = (size_t)can_primary_byte_size_brakesebs;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_BRAKESEBS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS: {
            union CanPrimaryMessages tmp;
            uint8_t r_mainboardstatus;
            uint8_t r_cellboard1status;
            uint8_t r_cellboard2status;
            uint8_t r_cellboard3status;
            uint8_t r_cellboard4status;
            uint8_t r_cellboard5status;
            uint8_t r_cellboard6status;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ",",
                   &r_mainboardstatus,
                   &r_cellboard1status,
                   &r_cellboard2status,
                   &r_cellboard3status,
                   &r_cellboard4status,
                   &r_cellboard5status,
                   &r_cellboard6status);

            tmp.tsacstatus.mainboardstatus =
                (uint8_t)r_mainboardstatus;
            tmp.tsacstatus.cellboard1status =
                (uint8_t)r_cellboard1status;
            tmp.tsacstatus.cellboard2status =
                (uint8_t)r_cellboard2status;
            tmp.tsacstatus.cellboard3status =
                (uint8_t)r_cellboard3status;
            tmp.tsacstatus.cellboard4status =
                (uint8_t)r_cellboard4status;
            tmp.tsacstatus.cellboard5status =
                (uint8_t)r_cellboard5status;
            tmp.tsacstatus.cellboard6status =
                (uint8_t)r_cellboard6status;
            *size = (size_t)can_primary_byte_size_tsacstatus;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACSTATUS, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsacmainboardversion.major =
                (uint16_t)r_major;
            tmp.tsacmainboardversion.minor =
                (uint16_t)r_minor;
            tmp.tsacmainboardversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsacmainboardversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsacmainboardversioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsacmainboardversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsacmainboardversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsacmainboardversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsacmainboardlibcanversion.major =
                (uint16_t)r_major;
            tmp.tsacmainboardlibcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsacmainboardlibcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsacmainboardlibcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDLIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsacmainboardlibcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsacmainboardlibcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsacmainboardlibcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsacmainboardlibcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDLIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard1version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard1version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard1version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard1version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard1versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard1versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard1versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard1versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard1libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard1libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard1libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard1libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard1libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard1libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard1libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard1libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard2version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard2version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard2version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard2version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard2versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard2versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard2versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard2versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard2libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard2libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard2libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard2libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard2libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard2libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard2libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard2libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard3version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard3version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard3version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard3version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard3versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard3versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard3versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard3versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard3libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard3libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard3libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard3libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard3libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard3libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard3libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard3libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard4version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard4version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard4version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard4version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard4versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard4versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard4versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard4versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard4libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard4libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard4libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard4libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard4libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard4libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard4libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard4libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard5version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard5version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard5version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard5version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard5versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard5versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard5versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard5versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard5libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard5libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard5libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard5libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard5libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard5libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard5libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard5libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard6version.major =
                (uint16_t)r_major;
            tmp.tsaccellboard6version.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard6version.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard6version;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6VERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_buildtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_buildtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard6versioninfo.buildtime =
                (uint32_t)r_buildtime;
            tmp.tsaccellboard6versioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard6versioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard6versioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6VERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION: {
            union CanPrimaryMessages tmp;
            uint16_t r_major;
            uint16_t r_minor;
            uint16_t r_patch;

            sscanf(s,
                   "%" SCNu16 ","
                   "%" SCNu16 ","
                   "%" SCNu16 ",",
                   &r_major,
                   &r_minor,
                   &r_patch);

            tmp.tsaccellboard6libcanversion.major =
                (uint16_t)r_major;
            tmp.tsaccellboard6libcanversion.minor =
                (uint16_t)r_minor;
            tmp.tsaccellboard6libcanversion.patch =
                (uint16_t)r_patch;
            *size = (size_t)can_primary_byte_size_tsaccellboard6libcanversion;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6LIBCANVERSION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO: {
            union CanPrimaryMessages tmp;
            uint32_t r_generationtime;
            uint32_t r_commithash;
            uint8_t r_dirty;

            sscanf(s,
                   "%" SCNu32 ","
                   "%" SCNu32 ","
                   "%" SCNu8 ",",
                   &r_generationtime,
                   &r_commithash,
                   &r_dirty);

            tmp.tsaccellboard6libcanversioninfo.generationtime =
                (uint32_t)r_generationtime;
            tmp.tsaccellboard6libcanversioninfo.commithash =
                (uint32_t)r_commithash;
            tmp.tsaccellboard6libcanversioninfo.dirty =
                (uint8_t)r_dirty;
            *size = (size_t)can_primary_byte_size_tsaccellboard6libcanversioninfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6LIBCANVERSIONINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO: {
            union CanPrimaryMessages tmp;
            float r_current;
            float r_power;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_current,
                   &r_power);

            tmp.tsacmainboardcurrentinfo.current =
                (float)r_current;
            tmp.tsacmainboardcurrentinfo.power =
                (float)r_power;
            *size = (size_t)can_primary_byte_size_tsacmainboardcurrentinfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDCURRENTINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO: {
            union CanPrimaryMessages tmp;
            float r_ts;
            float r_total;
            float r_cellsum;
            float r_average;
            float r_min;
            float r_max;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_ts,
                   &r_total,
                   &r_cellsum,
                   &r_average,
                   &r_min,
                   &r_max);

            tmp.tsacmainboardvoltageinfo.ts =
                (float)r_ts;
            tmp.tsacmainboardvoltageinfo.total =
                (float)r_total;
            tmp.tsacmainboardvoltageinfo.cellsum =
                (float)r_cellsum;
            tmp.tsacmainboardvoltageinfo.average =
                (float)r_average;
            tmp.tsacmainboardvoltageinfo.min =
                (float)r_min;
            tmp.tsacmainboardvoltageinfo.max =
                (float)r_max;
            *size = (size_t)can_primary_byte_size_tsacmainboardvoltageinfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDVOLTAGEINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard1voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard1voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard1voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard1voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard1voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard1voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard2voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard2voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard2voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard2voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard2voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard2voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard3voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard3voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard3voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard3voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard3voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard3voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard4voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard4voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard4voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard4voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard4voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard4voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard5voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard5voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard5voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard5voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard5voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard5voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell5 = (float)r_cell5;
                    tmp.tsaccellboard6voltage.group_payload.mux_0.cell6 = (float)r_cell6;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell10 = (float)r_cell10;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell11 = (float)r_cell11;
                    tmp.tsaccellboard6voltage.group_payload.mux_1.cell12 = (float)r_cell12;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell15 = (float)r_cell15;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell16 = (float)r_cell16;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell17 = (float)r_cell17;
                    tmp.tsaccellboard6voltage.group_payload.mux_2.cell18 = (float)r_cell18;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell20 = (float)r_cell20;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell21 = (float)r_cell21;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell22 = (float)r_cell22;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell23 = (float)r_cell23;
                    tmp.tsaccellboard6voltage.group_payload.mux_3.cell24 = (float)r_cell24;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard6voltage.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard6voltage;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6VOLTAGE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO: {
            union CanPrimaryMessages tmp;
            float r_min;
            float r_max;
            float r_average;
            float r_precharge;
            float r_linearregulator;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_min,
                   &r_max,
                   &r_average,
                   &r_precharge,
                   &r_linearregulator);

            tmp.tsacmainboardtemperatureinfo.min =
                (float)r_min;
            tmp.tsacmainboardtemperatureinfo.max =
                (float)r_max;
            tmp.tsacmainboardtemperatureinfo.average =
                (float)r_average;
            tmp.tsacmainboardtemperatureinfo.precharge =
                (float)r_precharge;
            tmp.tsacmainboardtemperatureinfo.linearregulator =
                (float)r_linearregulator;
            *size = (size_t)can_primary_byte_size_tsacmainboardtemperatureinfo;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDTEMPERATUREINFO, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard1temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard1temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard1temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard1temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard1temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard1temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard1temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard1temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard1temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard1temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard1temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard1temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard2temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard2temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard2temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard2temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard2temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard2temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard2temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard2temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard2temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard2temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard2temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard2temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard3temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard3temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard3temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard3temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard3temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard3temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard3temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard3temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard3temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard3temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard3temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard3temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard4temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard4temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard4temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard4temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard4temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard4temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard4temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard4temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard4temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard4temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard4temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard4temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard5temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard5temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard5temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard5temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard5temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard5temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard5temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard5temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard5temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard5temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard5temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard5temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE: {
            union CanPrimaryMessages tmp;
            int offset = 0;
            int consumed = 0;

            /* Multiplexer 'group' */
            uint8_t r_group;
            float r_cell1;
            float r_cell2;
            float r_cell3;
            float r_cell4;
            float r_cell5;
            float r_cell6;
            float r_cell7;
            float r_cell8;
            float r_cell9;
            float r_cell10;
            float r_cell11;
            float r_cell12;
            float r_cell13;
            float r_cell14;
            float r_cell15;
            float r_cell16;
            float r_cell17;
            float r_cell18;
            float r_cell19;
            float r_cell20;
            float r_cell21;
            float r_cell22;
            float r_cell23;
            float r_cell24;
            float r_cell25;
            float r_cell26;
            float r_cell27;
            float r_cell28;
            float r_cell29;
            float r_cell30;
            float r_cell31;
            float r_cell32;
            float r_cell33;
            float r_cell34;
            float r_cell35;
            float r_cell36;
            float r_cell37;
            float r_cell38;
            float r_cell39;
            float r_cell40;
            float r_cell41;
            float r_cell42;
            float r_cell43;
            float r_cell44;
            float r_cell45;
            float r_cell46;
            float r_cell47;
            float r_cell48;

            if (sscanf(s + offset, "%" SCNu8 ",%n", &r_group, &consumed) != 1)
                return 0;
            offset += consumed;

            sscanf(s + offset,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%n",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24,
                   &r_cell25,
                   &r_cell26,
                   &r_cell27,
                   &r_cell28,
                   &r_cell29,
                   &r_cell30,
                   &r_cell31,
                   &r_cell32,
                   &r_cell33,
                   &r_cell34,
                   &r_cell35,
                   &r_cell36,
                   &r_cell37,
                   &r_cell38,
                   &r_cell39,
                   &r_cell40,
                   &r_cell41,
                   &r_cell42,
                   &r_cell43,
                   &r_cell44,
                   &r_cell45,
                   &r_cell46,
                   &r_cell47,
                   &r_cell48,
                   &consumed);
            offset += consumed;

            switch (r_group) {
                case 0: {
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell1 = (float)r_cell1;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell2 = (float)r_cell2;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell3 = (float)r_cell3;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell4 = (float)r_cell4;
                    tmp.tsaccellboard6temperature.group_payload.mux_0.cell5 = (float)r_cell5;

                    break;
                }
                case 1: {
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell6 = (float)r_cell6;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell7 = (float)r_cell7;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell8 = (float)r_cell8;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell9 = (float)r_cell9;
                    tmp.tsaccellboard6temperature.group_payload.mux_1.cell10 = (float)r_cell10;

                    break;
                }
                case 2: {
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell11 = (float)r_cell11;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell12 = (float)r_cell12;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell13 = (float)r_cell13;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell14 = (float)r_cell14;
                    tmp.tsaccellboard6temperature.group_payload.mux_2.cell15 = (float)r_cell15;

                    break;
                }
                case 3: {
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell16 = (float)r_cell16;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell17 = (float)r_cell17;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell18 = (float)r_cell18;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell19 = (float)r_cell19;
                    tmp.tsaccellboard6temperature.group_payload.mux_3.cell20 = (float)r_cell20;

                    break;
                }
                case 4: {
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell21 = (float)r_cell21;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell22 = (float)r_cell22;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell23 = (float)r_cell23;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell24 = (float)r_cell24;
                    tmp.tsaccellboard6temperature.group_payload.mux_4.cell25 = (float)r_cell25;

                    break;
                }
                case 5: {
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell26 = (float)r_cell26;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell27 = (float)r_cell27;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell28 = (float)r_cell28;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell29 = (float)r_cell29;
                    tmp.tsaccellboard6temperature.group_payload.mux_5.cell30 = (float)r_cell30;

                    break;
                }
                case 6: {
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell31 = (float)r_cell31;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell32 = (float)r_cell32;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell33 = (float)r_cell33;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell34 = (float)r_cell34;
                    tmp.tsaccellboard6temperature.group_payload.mux_6.cell35 = (float)r_cell35;

                    break;
                }
                case 7: {
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell36 = (float)r_cell36;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell37 = (float)r_cell37;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell38 = (float)r_cell38;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell39 = (float)r_cell39;
                    tmp.tsaccellboard6temperature.group_payload.mux_7.cell40 = (float)r_cell40;

                    break;
                }
                case 8: {
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell41 = (float)r_cell41;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell42 = (float)r_cell42;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell43 = (float)r_cell43;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell44 = (float)r_cell44;
                    tmp.tsaccellboard6temperature.group_payload.mux_8.cell45 = (float)r_cell45;

                    break;
                }
                case 9: {
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell46 = (float)r_cell46;
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell47 = (float)r_cell47;
                    tmp.tsaccellboard6temperature.group_payload.mux_9.cell48 = (float)r_cell48;

                    break;
                }

                default:
                    return 0;
            }

            tmp.tsaccellboard6temperature.group = r_group;

            *size = (size_t)can_primary_byte_size_tsaccellboard6temperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6TEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1: {
            union CanPrimaryMessages tmp;
            float r_inlet;
            float r_outlet1;
            float r_outlet2;
            float r_outlet3;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_inlet,
                   &r_outlet1,
                   &r_outlet2,
                   &r_outlet3);

            tmp.tsacmainboardcoolingtemperature1.inlet =
                (float)r_inlet;
            tmp.tsacmainboardcoolingtemperature1.outlet1 =
                (float)r_outlet1;
            tmp.tsacmainboardcoolingtemperature1.outlet2 =
                (float)r_outlet2;
            tmp.tsacmainboardcoolingtemperature1.outlet3 =
                (float)r_outlet3;
            *size = (size_t)can_primary_byte_size_tsacmainboardcoolingtemperature1;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDCOOLINGTEMPERATURE1, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2: {
            union CanPrimaryMessages tmp;
            float r_outlet4;
            float r_outlet5;
            float r_outlet6;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_outlet4,
                   &r_outlet5,
                   &r_outlet6);

            tmp.tsacmainboardcoolingtemperature2.outlet4 =
                (float)r_outlet4;
            tmp.tsacmainboardcoolingtemperature2.outlet5 =
                (float)r_outlet5;
            tmp.tsacmainboardcoolingtemperature2.outlet6 =
                (float)r_outlet6;
            *size = (size_t)can_primary_byte_size_tsacmainboardcoolingtemperature2;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDCOOLINGTEMPERATURE2, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard1balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard1balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard1balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard2balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard2balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard2balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard3balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard3balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard3balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard4balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard4balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard4balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard5balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard5balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard5balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE: {
            union CanPrimaryMessages tmp;
            float r_dischargeresistor1;
            float r_dischargeresistor2;
            float r_dischargeresistor3;
            float r_dischargeresistor4;
            float r_dischargeresistor5;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_dischargeresistor1,
                   &r_dischargeresistor2,
                   &r_dischargeresistor3,
                   &r_dischargeresistor4,
                   &r_dischargeresistor5);

            tmp.tsaccellboard6balancingtemperature.dischargeresistor1 =
                (float)r_dischargeresistor1;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor2 =
                (float)r_dischargeresistor2;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor3 =
                (float)r_dischargeresistor3;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor4 =
                (float)r_dischargeresistor4;
            tmp.tsaccellboard6balancingtemperature.dischargeresistor5 =
                (float)r_dischargeresistor5;
            *size = (size_t)can_primary_byte_size_tsaccellboard6balancingtemperature;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6BALANCINGTEMPERATURE, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard1balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard1balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard1balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard1balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard1balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard1balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard1balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard1balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard1balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard1balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard1balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard1balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard1balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard1balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard1balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard1balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard1balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard1balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard1balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard1balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard1balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard1balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard1balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard1balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard1balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD1BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard2balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard2balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard2balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard2balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard2balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard2balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard2balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard2balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard2balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard2balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard2balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard2balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard2balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard2balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard2balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard2balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard2balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard2balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard2balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard2balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard2balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard2balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard2balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard2balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard2balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD2BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard3balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard3balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard3balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard3balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard3balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard3balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard3balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard3balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard3balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard3balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard3balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard3balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard3balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard3balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard3balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard3balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard3balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard3balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard3balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard3balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard3balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard3balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard3balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard3balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard3balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD3BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard4balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard4balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard4balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard4balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard4balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard4balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard4balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard4balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard4balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard4balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard4balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard4balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard4balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard4balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard4balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard4balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard4balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard4balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard4balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard4balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard4balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard4balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard4balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard4balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard4balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD4BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard5balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard5balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard5balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard5balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard5balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard5balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard5balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard5balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard5balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard5balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard5balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard5balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard5balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard5balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard5balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard5balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard5balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard5balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard5balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard5balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard5balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard5balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard5balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard5balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard5balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD5BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING: {
            union CanPrimaryMessages tmp;
            uint8_t r_cell1;
            uint8_t r_cell2;
            uint8_t r_cell3;
            uint8_t r_cell4;
            uint8_t r_cell5;
            uint8_t r_cell6;
            uint8_t r_cell7;
            uint8_t r_cell8;
            uint8_t r_cell9;
            uint8_t r_cell10;
            uint8_t r_cell11;
            uint8_t r_cell12;
            uint8_t r_cell13;
            uint8_t r_cell14;
            uint8_t r_cell15;
            uint8_t r_cell16;
            uint8_t r_cell17;
            uint8_t r_cell18;
            uint8_t r_cell19;
            uint8_t r_cell20;
            uint8_t r_cell21;
            uint8_t r_cell22;
            uint8_t r_cell23;
            uint8_t r_cell24;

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
                   "%" SCNu8 ",",
                   &r_cell1,
                   &r_cell2,
                   &r_cell3,
                   &r_cell4,
                   &r_cell5,
                   &r_cell6,
                   &r_cell7,
                   &r_cell8,
                   &r_cell9,
                   &r_cell10,
                   &r_cell11,
                   &r_cell12,
                   &r_cell13,
                   &r_cell14,
                   &r_cell15,
                   &r_cell16,
                   &r_cell17,
                   &r_cell18,
                   &r_cell19,
                   &r_cell20,
                   &r_cell21,
                   &r_cell22,
                   &r_cell23,
                   &r_cell24);

            tmp.tsaccellboard6balancing.cell1 =
                (uint8_t)r_cell1;
            tmp.tsaccellboard6balancing.cell2 =
                (uint8_t)r_cell2;
            tmp.tsaccellboard6balancing.cell3 =
                (uint8_t)r_cell3;
            tmp.tsaccellboard6balancing.cell4 =
                (uint8_t)r_cell4;
            tmp.tsaccellboard6balancing.cell5 =
                (uint8_t)r_cell5;
            tmp.tsaccellboard6balancing.cell6 =
                (uint8_t)r_cell6;
            tmp.tsaccellboard6balancing.cell7 =
                (uint8_t)r_cell7;
            tmp.tsaccellboard6balancing.cell8 =
                (uint8_t)r_cell8;
            tmp.tsaccellboard6balancing.cell9 =
                (uint8_t)r_cell9;
            tmp.tsaccellboard6balancing.cell10 =
                (uint8_t)r_cell10;
            tmp.tsaccellboard6balancing.cell11 =
                (uint8_t)r_cell11;
            tmp.tsaccellboard6balancing.cell12 =
                (uint8_t)r_cell12;
            tmp.tsaccellboard6balancing.cell13 =
                (uint8_t)r_cell13;
            tmp.tsaccellboard6balancing.cell14 =
                (uint8_t)r_cell14;
            tmp.tsaccellboard6balancing.cell15 =
                (uint8_t)r_cell15;
            tmp.tsaccellboard6balancing.cell16 =
                (uint8_t)r_cell16;
            tmp.tsaccellboard6balancing.cell17 =
                (uint8_t)r_cell17;
            tmp.tsaccellboard6balancing.cell18 =
                (uint8_t)r_cell18;
            tmp.tsaccellboard6balancing.cell19 =
                (uint8_t)r_cell19;
            tmp.tsaccellboard6balancing.cell20 =
                (uint8_t)r_cell20;
            tmp.tsaccellboard6balancing.cell21 =
                (uint8_t)r_cell21;
            tmp.tsaccellboard6balancing.cell22 =
                (uint8_t)r_cell22;
            tmp.tsaccellboard6balancing.cell23 =
                (uint8_t)r_cell23;
            tmp.tsaccellboard6balancing.cell24 =
                (uint8_t)r_cell24;
            *size = (size_t)can_primary_byte_size_tsaccellboard6balancing;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARD6BALANCING, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD: {
            union CanPrimaryMessages tmp;
            uint8_t r_status;
            uint8_t r_frequency;
            float r_dutycycle;
            uint8_t r_ok;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%" SCNu8 ",",
                   &r_status,
                   &r_frequency,
                   &r_dutycycle,
                   &r_ok);

            tmp.tsacmainboardimd.status =
                (uint8_t)r_status;
            tmp.tsacmainboardimd.frequency =
                (uint8_t)r_frequency;
            tmp.tsacmainboardimd.dutycycle =
                (float)r_dutycycle;
            tmp.tsacmainboardimd.ok =
                (uint8_t)r_ok;
            *size = (size_t)can_primary_byte_size_tsacmainboardimd;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDIMD, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN: {
            union CanPrimaryMessages tmp;
            float r_interlocktsacvoltage;
            float r_amsvoltage;
            uint8_t r_imdstatus;
            float r_imdvoltage;
            float r_airnvoltage;
            float r_airpvoltage;
            float r_prechargevoltage;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%" SCNu8 ","
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_interlocktsacvoltage,
                   &r_amsvoltage,
                   &r_imdstatus,
                   &r_imdvoltage,
                   &r_airnvoltage,
                   &r_airpvoltage,
                   &r_prechargevoltage);

            tmp.tsacmainboardshutdown.interlocktsacvoltage =
                (float)r_interlocktsacvoltage;
            tmp.tsacmainboardshutdown.amsvoltage =
                (float)r_amsvoltage;
            tmp.tsacmainboardshutdown.imdstatus =
                (uint8_t)r_imdstatus;
            tmp.tsacmainboardshutdown.imdvoltage =
                (float)r_imdvoltage;
            tmp.tsacmainboardshutdown.airnvoltage =
                (float)r_airnvoltage;
            tmp.tsacmainboardshutdown.airpvoltage =
                (float)r_airpvoltage;
            tmp.tsacmainboardshutdown.prechargevoltage =
                (float)r_prechargevoltage;
            *size = (size_t)can_primary_byte_size_tsacmainboardshutdown;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDSHUTDOWN, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK: {
            union CanPrimaryMessages tmp;
            uint8_t r_airnopencom;
            uint8_t r_prechargeopencom;
            uint8_t r_airpopencom;
            float r_airnopenmec;
            uint8_t r_prechargeopenmec;
            float r_airpopenmec;
            uint8_t r_tslessthan60v;
            uint8_t r_plausiblestatelatched;
            uint8_t r_plausiblestatepersisted;
            uint8_t r_plausiblestate;
            float r_plausiblestaterc;
            uint8_t r_bmsfaultcockpitled;
            uint8_t r_imdfaultcockpitled;
            uint8_t r_extfaultcockpitled;
            float r_tsalgreen;

            sscanf(s,
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%" SCNu8 ","
                   "%f,"
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,"
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%" SCNu8 ","
                   "%f,",
                   &r_airnopencom,
                   &r_prechargeopencom,
                   &r_airpopencom,
                   &r_airnopenmec,
                   &r_prechargeopenmec,
                   &r_airpopenmec,
                   &r_tslessthan60v,
                   &r_plausiblestatelatched,
                   &r_plausiblestatepersisted,
                   &r_plausiblestate,
                   &r_plausiblestaterc,
                   &r_bmsfaultcockpitled,
                   &r_imdfaultcockpitled,
                   &r_extfaultcockpitled,
                   &r_tsalgreen);

            tmp.tsacmainboardfeedback.airnopencom =
                (uint8_t)r_airnopencom;
            tmp.tsacmainboardfeedback.prechargeopencom =
                (uint8_t)r_prechargeopencom;
            tmp.tsacmainboardfeedback.airpopencom =
                (uint8_t)r_airpopencom;
            tmp.tsacmainboardfeedback.airnopenmec =
                (float)r_airnopenmec;
            tmp.tsacmainboardfeedback.prechargeopenmec =
                (uint8_t)r_prechargeopenmec;
            tmp.tsacmainboardfeedback.airpopenmec =
                (float)r_airpopenmec;
            tmp.tsacmainboardfeedback.tslessthan60v =
                (uint8_t)r_tslessthan60v;
            tmp.tsacmainboardfeedback.plausiblestatelatched =
                (uint8_t)r_plausiblestatelatched;
            tmp.tsacmainboardfeedback.plausiblestatepersisted =
                (uint8_t)r_plausiblestatepersisted;
            tmp.tsacmainboardfeedback.plausiblestate =
                (uint8_t)r_plausiblestate;
            tmp.tsacmainboardfeedback.plausiblestaterc =
                (float)r_plausiblestaterc;
            tmp.tsacmainboardfeedback.bmsfaultcockpitled =
                (uint8_t)r_bmsfaultcockpitled;
            tmp.tsacmainboardfeedback.imdfaultcockpitled =
                (uint8_t)r_imdfaultcockpitled;
            tmp.tsacmainboardfeedback.extfaultcockpitled =
                (uint8_t)r_extfaultcockpitled;
            tmp.tsacmainboardfeedback.tsalgreen =
                (float)r_tsalgreen;
            *size = (size_t)can_primary_byte_size_tsacmainboardfeedback;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDFEEDBACK, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN: {
            union CanPrimaryMessages tmp;
            float r_sdin;
            float r_sdend;

            sscanf(s,
                   "%f,"
                   "%f,",
                   &r_sdin,
                   &r_sdend);

            tmp.tsacmainboardfeedbackshutdown.sdin =
                (float)r_sdin;
            tmp.tsacmainboardfeedbackshutdown.sdend =
                (float)r_sdend;
            *size = (size_t)can_primary_byte_size_tsacmainboardfeedbackshutdown;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDFEEDBACKSHUTDOWN, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR: {
            union CanPrimaryMessages tmp;
            uint8_t r_post;
            uint8_t r_overcurrent;
            uint8_t r_overpower;
            uint8_t r_undervoltage;
            uint8_t r_overvoltage;
            uint8_t r_undertemperature;
            uint8_t r_overtemperature;
            uint8_t r_cancommunication;
            uint8_t r_currentsensorcommunication;
            uint8_t r_coolingundertemperature;
            uint8_t r_coolingovertemperature;
            uint8_t r_cellboard;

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
                   "%" SCNu8 ",",
                   &r_post,
                   &r_overcurrent,
                   &r_overpower,
                   &r_undervoltage,
                   &r_overvoltage,
                   &r_undertemperature,
                   &r_overtemperature,
                   &r_cancommunication,
                   &r_currentsensorcommunication,
                   &r_coolingundertemperature,
                   &r_coolingovertemperature,
                   &r_cellboard);

            tmp.tsacmainboarderror.post =
                (uint8_t)r_post;
            tmp.tsacmainboarderror.overcurrent =
                (uint8_t)r_overcurrent;
            tmp.tsacmainboarderror.overpower =
                (uint8_t)r_overpower;
            tmp.tsacmainboarderror.undervoltage =
                (uint8_t)r_undervoltage;
            tmp.tsacmainboarderror.overvoltage =
                (uint8_t)r_overvoltage;
            tmp.tsacmainboarderror.undertemperature =
                (uint8_t)r_undertemperature;
            tmp.tsacmainboarderror.overtemperature =
                (uint8_t)r_overtemperature;
            tmp.tsacmainboarderror.cancommunication =
                (uint8_t)r_cancommunication;
            tmp.tsacmainboarderror.currentsensorcommunication =
                (uint8_t)r_currentsensorcommunication;
            tmp.tsacmainboarderror.coolingundertemperature =
                (uint8_t)r_coolingundertemperature;
            tmp.tsacmainboarderror.coolingovertemperature =
                (uint8_t)r_coolingovertemperature;
            tmp.tsacmainboarderror.cellboard =
                (uint8_t)r_cellboard;
            *size = (size_t)can_primary_byte_size_tsacmainboarderror;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACMAINBOARDERROR, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboard1post;
            uint8_t r_cellboard1cellundervoltage;
            uint8_t r_cellboard1cellovervoltage;
            uint8_t r_cellboard1cellundertemperature;
            uint8_t r_cellboard1cellovertemperature;
            uint8_t r_cellboard1dischargeresistorundertemperature;
            uint8_t r_cellboard1dischargeresistorovertemperature;
            uint8_t r_cellboard1cancommunication;
            uint8_t r_cellboard1flash;
            uint8_t r_cellboard1bmsmonitorcommunication;
            uint8_t r_cellboard1openwire1;
            uint8_t r_cellboard1openwire2;
            uint8_t r_cellboard1openwire3;
            uint8_t r_cellboard1openwire4;
            uint8_t r_cellboard1openwire5;
            uint8_t r_cellboard1openwire6;
            uint8_t r_cellboard1openwire7;
            uint8_t r_cellboard1openwire8;
            uint8_t r_cellboard1openwire9;
            uint8_t r_cellboard1openwire10;
            uint8_t r_cellboard1openwire11;
            uint8_t r_cellboard1openwire12;
            uint8_t r_cellboard1openwire13;
            uint8_t r_cellboard2post;
            uint8_t r_cellboard2cellundervoltage;
            uint8_t r_cellboard2cellovervoltage;
            uint8_t r_cellboard2cellundertemperature;
            uint8_t r_cellboard2cellovertemperature;
            uint8_t r_cellboard2dischargeresistorundertemperature;
            uint8_t r_cellboard2dischargeresistorovertemperature;
            uint8_t r_cellboard2cancommunication;
            uint8_t r_cellboard2flash;
            uint8_t r_cellboard2bmsmonitorcommunication;
            uint8_t r_cellboard2openwire1;
            uint8_t r_cellboard2openwire2;
            uint8_t r_cellboard2openwire3;
            uint8_t r_cellboard2openwire4;
            uint8_t r_cellboard2openwire5;
            uint8_t r_cellboard2openwire6;
            uint8_t r_cellboard2openwire7;
            uint8_t r_cellboard2openwire8;
            uint8_t r_cellboard2openwire9;
            uint8_t r_cellboard2openwire10;
            uint8_t r_cellboard2openwire11;
            uint8_t r_cellboard2openwire12;
            uint8_t r_cellboard2openwire13;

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
                   "%" SCNu8 ",",
                   &r_cellboard1post,
                   &r_cellboard1cellundervoltage,
                   &r_cellboard1cellovervoltage,
                   &r_cellboard1cellundertemperature,
                   &r_cellboard1cellovertemperature,
                   &r_cellboard1dischargeresistorundertemperature,
                   &r_cellboard1dischargeresistorovertemperature,
                   &r_cellboard1cancommunication,
                   &r_cellboard1flash,
                   &r_cellboard1bmsmonitorcommunication,
                   &r_cellboard1openwire1,
                   &r_cellboard1openwire2,
                   &r_cellboard1openwire3,
                   &r_cellboard1openwire4,
                   &r_cellboard1openwire5,
                   &r_cellboard1openwire6,
                   &r_cellboard1openwire7,
                   &r_cellboard1openwire8,
                   &r_cellboard1openwire9,
                   &r_cellboard1openwire10,
                   &r_cellboard1openwire11,
                   &r_cellboard1openwire12,
                   &r_cellboard1openwire13,
                   &r_cellboard2post,
                   &r_cellboard2cellundervoltage,
                   &r_cellboard2cellovervoltage,
                   &r_cellboard2cellundertemperature,
                   &r_cellboard2cellovertemperature,
                   &r_cellboard2dischargeresistorundertemperature,
                   &r_cellboard2dischargeresistorovertemperature,
                   &r_cellboard2cancommunication,
                   &r_cellboard2flash,
                   &r_cellboard2bmsmonitorcommunication,
                   &r_cellboard2openwire1,
                   &r_cellboard2openwire2,
                   &r_cellboard2openwire3,
                   &r_cellboard2openwire4,
                   &r_cellboard2openwire5,
                   &r_cellboard2openwire6,
                   &r_cellboard2openwire7,
                   &r_cellboard2openwire8,
                   &r_cellboard2openwire9,
                   &r_cellboard2openwire10,
                   &r_cellboard2openwire11,
                   &r_cellboard2openwire12,
                   &r_cellboard2openwire13);

            tmp.tsaccellboarderrora.cellboard1post =
                (uint8_t)r_cellboard1post;
            tmp.tsaccellboarderrora.cellboard1cellundervoltage =
                (uint8_t)r_cellboard1cellundervoltage;
            tmp.tsaccellboarderrora.cellboard1cellovervoltage =
                (uint8_t)r_cellboard1cellovervoltage;
            tmp.tsaccellboarderrora.cellboard1cellundertemperature =
                (uint8_t)r_cellboard1cellundertemperature;
            tmp.tsaccellboarderrora.cellboard1cellovertemperature =
                (uint8_t)r_cellboard1cellovertemperature;
            tmp.tsaccellboarderrora.cellboard1dischargeresistorundertemperature =
                (uint8_t)r_cellboard1dischargeresistorundertemperature;
            tmp.tsaccellboarderrora.cellboard1dischargeresistorovertemperature =
                (uint8_t)r_cellboard1dischargeresistorovertemperature;
            tmp.tsaccellboarderrora.cellboard1cancommunication =
                (uint8_t)r_cellboard1cancommunication;
            tmp.tsaccellboarderrora.cellboard1flash =
                (uint8_t)r_cellboard1flash;
            tmp.tsaccellboarderrora.cellboard1bmsmonitorcommunication =
                (uint8_t)r_cellboard1bmsmonitorcommunication;
            tmp.tsaccellboarderrora.cellboard1openwire1 =
                (uint8_t)r_cellboard1openwire1;
            tmp.tsaccellboarderrora.cellboard1openwire2 =
                (uint8_t)r_cellboard1openwire2;
            tmp.tsaccellboarderrora.cellboard1openwire3 =
                (uint8_t)r_cellboard1openwire3;
            tmp.tsaccellboarderrora.cellboard1openwire4 =
                (uint8_t)r_cellboard1openwire4;
            tmp.tsaccellboarderrora.cellboard1openwire5 =
                (uint8_t)r_cellboard1openwire5;
            tmp.tsaccellboarderrora.cellboard1openwire6 =
                (uint8_t)r_cellboard1openwire6;
            tmp.tsaccellboarderrora.cellboard1openwire7 =
                (uint8_t)r_cellboard1openwire7;
            tmp.tsaccellboarderrora.cellboard1openwire8 =
                (uint8_t)r_cellboard1openwire8;
            tmp.tsaccellboarderrora.cellboard1openwire9 =
                (uint8_t)r_cellboard1openwire9;
            tmp.tsaccellboarderrora.cellboard1openwire10 =
                (uint8_t)r_cellboard1openwire10;
            tmp.tsaccellboarderrora.cellboard1openwire11 =
                (uint8_t)r_cellboard1openwire11;
            tmp.tsaccellboarderrora.cellboard1openwire12 =
                (uint8_t)r_cellboard1openwire12;
            tmp.tsaccellboarderrora.cellboard1openwire13 =
                (uint8_t)r_cellboard1openwire13;
            tmp.tsaccellboarderrora.cellboard2post =
                (uint8_t)r_cellboard2post;
            tmp.tsaccellboarderrora.cellboard2cellundervoltage =
                (uint8_t)r_cellboard2cellundervoltage;
            tmp.tsaccellboarderrora.cellboard2cellovervoltage =
                (uint8_t)r_cellboard2cellovervoltage;
            tmp.tsaccellboarderrora.cellboard2cellundertemperature =
                (uint8_t)r_cellboard2cellundertemperature;
            tmp.tsaccellboarderrora.cellboard2cellovertemperature =
                (uint8_t)r_cellboard2cellovertemperature;
            tmp.tsaccellboarderrora.cellboard2dischargeresistorundertemperature =
                (uint8_t)r_cellboard2dischargeresistorundertemperature;
            tmp.tsaccellboarderrora.cellboard2dischargeresistorovertemperature =
                (uint8_t)r_cellboard2dischargeresistorovertemperature;
            tmp.tsaccellboarderrora.cellboard2cancommunication =
                (uint8_t)r_cellboard2cancommunication;
            tmp.tsaccellboarderrora.cellboard2flash =
                (uint8_t)r_cellboard2flash;
            tmp.tsaccellboarderrora.cellboard2bmsmonitorcommunication =
                (uint8_t)r_cellboard2bmsmonitorcommunication;
            tmp.tsaccellboarderrora.cellboard2openwire1 =
                (uint8_t)r_cellboard2openwire1;
            tmp.tsaccellboarderrora.cellboard2openwire2 =
                (uint8_t)r_cellboard2openwire2;
            tmp.tsaccellboarderrora.cellboard2openwire3 =
                (uint8_t)r_cellboard2openwire3;
            tmp.tsaccellboarderrora.cellboard2openwire4 =
                (uint8_t)r_cellboard2openwire4;
            tmp.tsaccellboarderrora.cellboard2openwire5 =
                (uint8_t)r_cellboard2openwire5;
            tmp.tsaccellboarderrora.cellboard2openwire6 =
                (uint8_t)r_cellboard2openwire6;
            tmp.tsaccellboarderrora.cellboard2openwire7 =
                (uint8_t)r_cellboard2openwire7;
            tmp.tsaccellboarderrora.cellboard2openwire8 =
                (uint8_t)r_cellboard2openwire8;
            tmp.tsaccellboarderrora.cellboard2openwire9 =
                (uint8_t)r_cellboard2openwire9;
            tmp.tsaccellboarderrora.cellboard2openwire10 =
                (uint8_t)r_cellboard2openwire10;
            tmp.tsaccellboarderrora.cellboard2openwire11 =
                (uint8_t)r_cellboard2openwire11;
            tmp.tsaccellboarderrora.cellboard2openwire12 =
                (uint8_t)r_cellboard2openwire12;
            tmp.tsaccellboarderrora.cellboard2openwire13 =
                (uint8_t)r_cellboard2openwire13;
            *size = (size_t)can_primary_byte_size_tsaccellboarderrora;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARDERRORA, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboard3post;
            uint8_t r_cellboard3cellundervoltage;
            uint8_t r_cellboard3cellovervoltage;
            uint8_t r_cellboard3cellundertemperature;
            uint8_t r_cellboard3cellovertemperature;
            uint8_t r_cellboard3dischargeresistorundertemperature;
            uint8_t r_cellboard3dischargeresistorovertemperature;
            uint8_t r_cellboard3cancommunication;
            uint8_t r_cellboard3flash;
            uint8_t r_cellboard3bmsmonitorcommunication;
            uint8_t r_cellboard3openwire1;
            uint8_t r_cellboard3openwire2;
            uint8_t r_cellboard3openwire3;
            uint8_t r_cellboard3openwire4;
            uint8_t r_cellboard3openwire5;
            uint8_t r_cellboard3openwire6;
            uint8_t r_cellboard3openwire7;
            uint8_t r_cellboard3openwire8;
            uint8_t r_cellboard3openwire9;
            uint8_t r_cellboard3openwire10;
            uint8_t r_cellboard3openwire11;
            uint8_t r_cellboard3openwire12;
            uint8_t r_cellboard3openwire13;
            uint8_t r_cellboard4post;
            uint8_t r_cellboard4cellundervoltage;
            uint8_t r_cellboard4cellovervoltage;
            uint8_t r_cellboard4cellundertemperature;
            uint8_t r_cellboard4cellovertemperature;
            uint8_t r_cellboard4dischargeresistorundertemperature;
            uint8_t r_cellboard4dischargeresistorovertemperature;
            uint8_t r_cellboard4cancommunication;
            uint8_t r_cellboard4flash;
            uint8_t r_cellboard4bmsmonitorcommunication;
            uint8_t r_cellboard4openwire1;
            uint8_t r_cellboard4openwire2;
            uint8_t r_cellboard4openwire3;
            uint8_t r_cellboard4openwire4;
            uint8_t r_cellboard4openwire5;
            uint8_t r_cellboard4openwire6;
            uint8_t r_cellboard4openwire7;
            uint8_t r_cellboard4openwire8;
            uint8_t r_cellboard4openwire9;
            uint8_t r_cellboard4openwire10;
            uint8_t r_cellboard4openwire11;
            uint8_t r_cellboard4openwire12;
            uint8_t r_cellboard4openwire13;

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
                   "%" SCNu8 ",",
                   &r_cellboard3post,
                   &r_cellboard3cellundervoltage,
                   &r_cellboard3cellovervoltage,
                   &r_cellboard3cellundertemperature,
                   &r_cellboard3cellovertemperature,
                   &r_cellboard3dischargeresistorundertemperature,
                   &r_cellboard3dischargeresistorovertemperature,
                   &r_cellboard3cancommunication,
                   &r_cellboard3flash,
                   &r_cellboard3bmsmonitorcommunication,
                   &r_cellboard3openwire1,
                   &r_cellboard3openwire2,
                   &r_cellboard3openwire3,
                   &r_cellboard3openwire4,
                   &r_cellboard3openwire5,
                   &r_cellboard3openwire6,
                   &r_cellboard3openwire7,
                   &r_cellboard3openwire8,
                   &r_cellboard3openwire9,
                   &r_cellboard3openwire10,
                   &r_cellboard3openwire11,
                   &r_cellboard3openwire12,
                   &r_cellboard3openwire13,
                   &r_cellboard4post,
                   &r_cellboard4cellundervoltage,
                   &r_cellboard4cellovervoltage,
                   &r_cellboard4cellundertemperature,
                   &r_cellboard4cellovertemperature,
                   &r_cellboard4dischargeresistorundertemperature,
                   &r_cellboard4dischargeresistorovertemperature,
                   &r_cellboard4cancommunication,
                   &r_cellboard4flash,
                   &r_cellboard4bmsmonitorcommunication,
                   &r_cellboard4openwire1,
                   &r_cellboard4openwire2,
                   &r_cellboard4openwire3,
                   &r_cellboard4openwire4,
                   &r_cellboard4openwire5,
                   &r_cellboard4openwire6,
                   &r_cellboard4openwire7,
                   &r_cellboard4openwire8,
                   &r_cellboard4openwire9,
                   &r_cellboard4openwire10,
                   &r_cellboard4openwire11,
                   &r_cellboard4openwire12,
                   &r_cellboard4openwire13);

            tmp.tsaccellboarderrorb.cellboard3post =
                (uint8_t)r_cellboard3post;
            tmp.tsaccellboarderrorb.cellboard3cellundervoltage =
                (uint8_t)r_cellboard3cellundervoltage;
            tmp.tsaccellboarderrorb.cellboard3cellovervoltage =
                (uint8_t)r_cellboard3cellovervoltage;
            tmp.tsaccellboarderrorb.cellboard3cellundertemperature =
                (uint8_t)r_cellboard3cellundertemperature;
            tmp.tsaccellboarderrorb.cellboard3cellovertemperature =
                (uint8_t)r_cellboard3cellovertemperature;
            tmp.tsaccellboarderrorb.cellboard3dischargeresistorundertemperature =
                (uint8_t)r_cellboard3dischargeresistorundertemperature;
            tmp.tsaccellboarderrorb.cellboard3dischargeresistorovertemperature =
                (uint8_t)r_cellboard3dischargeresistorovertemperature;
            tmp.tsaccellboarderrorb.cellboard3cancommunication =
                (uint8_t)r_cellboard3cancommunication;
            tmp.tsaccellboarderrorb.cellboard3flash =
                (uint8_t)r_cellboard3flash;
            tmp.tsaccellboarderrorb.cellboard3bmsmonitorcommunication =
                (uint8_t)r_cellboard3bmsmonitorcommunication;
            tmp.tsaccellboarderrorb.cellboard3openwire1 =
                (uint8_t)r_cellboard3openwire1;
            tmp.tsaccellboarderrorb.cellboard3openwire2 =
                (uint8_t)r_cellboard3openwire2;
            tmp.tsaccellboarderrorb.cellboard3openwire3 =
                (uint8_t)r_cellboard3openwire3;
            tmp.tsaccellboarderrorb.cellboard3openwire4 =
                (uint8_t)r_cellboard3openwire4;
            tmp.tsaccellboarderrorb.cellboard3openwire5 =
                (uint8_t)r_cellboard3openwire5;
            tmp.tsaccellboarderrorb.cellboard3openwire6 =
                (uint8_t)r_cellboard3openwire6;
            tmp.tsaccellboarderrorb.cellboard3openwire7 =
                (uint8_t)r_cellboard3openwire7;
            tmp.tsaccellboarderrorb.cellboard3openwire8 =
                (uint8_t)r_cellboard3openwire8;
            tmp.tsaccellboarderrorb.cellboard3openwire9 =
                (uint8_t)r_cellboard3openwire9;
            tmp.tsaccellboarderrorb.cellboard3openwire10 =
                (uint8_t)r_cellboard3openwire10;
            tmp.tsaccellboarderrorb.cellboard3openwire11 =
                (uint8_t)r_cellboard3openwire11;
            tmp.tsaccellboarderrorb.cellboard3openwire12 =
                (uint8_t)r_cellboard3openwire12;
            tmp.tsaccellboarderrorb.cellboard3openwire13 =
                (uint8_t)r_cellboard3openwire13;
            tmp.tsaccellboarderrorb.cellboard4post =
                (uint8_t)r_cellboard4post;
            tmp.tsaccellboarderrorb.cellboard4cellundervoltage =
                (uint8_t)r_cellboard4cellundervoltage;
            tmp.tsaccellboarderrorb.cellboard4cellovervoltage =
                (uint8_t)r_cellboard4cellovervoltage;
            tmp.tsaccellboarderrorb.cellboard4cellundertemperature =
                (uint8_t)r_cellboard4cellundertemperature;
            tmp.tsaccellboarderrorb.cellboard4cellovertemperature =
                (uint8_t)r_cellboard4cellovertemperature;
            tmp.tsaccellboarderrorb.cellboard4dischargeresistorundertemperature =
                (uint8_t)r_cellboard4dischargeresistorundertemperature;
            tmp.tsaccellboarderrorb.cellboard4dischargeresistorovertemperature =
                (uint8_t)r_cellboard4dischargeresistorovertemperature;
            tmp.tsaccellboarderrorb.cellboard4cancommunication =
                (uint8_t)r_cellboard4cancommunication;
            tmp.tsaccellboarderrorb.cellboard4flash =
                (uint8_t)r_cellboard4flash;
            tmp.tsaccellboarderrorb.cellboard4bmsmonitorcommunication =
                (uint8_t)r_cellboard4bmsmonitorcommunication;
            tmp.tsaccellboarderrorb.cellboard4openwire1 =
                (uint8_t)r_cellboard4openwire1;
            tmp.tsaccellboarderrorb.cellboard4openwire2 =
                (uint8_t)r_cellboard4openwire2;
            tmp.tsaccellboarderrorb.cellboard4openwire3 =
                (uint8_t)r_cellboard4openwire3;
            tmp.tsaccellboarderrorb.cellboard4openwire4 =
                (uint8_t)r_cellboard4openwire4;
            tmp.tsaccellboarderrorb.cellboard4openwire5 =
                (uint8_t)r_cellboard4openwire5;
            tmp.tsaccellboarderrorb.cellboard4openwire6 =
                (uint8_t)r_cellboard4openwire6;
            tmp.tsaccellboarderrorb.cellboard4openwire7 =
                (uint8_t)r_cellboard4openwire7;
            tmp.tsaccellboarderrorb.cellboard4openwire8 =
                (uint8_t)r_cellboard4openwire8;
            tmp.tsaccellboarderrorb.cellboard4openwire9 =
                (uint8_t)r_cellboard4openwire9;
            tmp.tsaccellboarderrorb.cellboard4openwire10 =
                (uint8_t)r_cellboard4openwire10;
            tmp.tsaccellboarderrorb.cellboard4openwire11 =
                (uint8_t)r_cellboard4openwire11;
            tmp.tsaccellboarderrorb.cellboard4openwire12 =
                (uint8_t)r_cellboard4openwire12;
            tmp.tsaccellboarderrorb.cellboard4openwire13 =
                (uint8_t)r_cellboard4openwire13;
            *size = (size_t)can_primary_byte_size_tsaccellboarderrorb;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARDERRORB, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC: {
            union CanPrimaryMessages tmp;
            uint8_t r_cellboard5post;
            uint8_t r_cellboard5cellundervoltage;
            uint8_t r_cellboard5cellovervoltage;
            uint8_t r_cellboard5cellundertemperature;
            uint8_t r_cellboard5cellovertemperature;
            uint8_t r_cellboard5dischargeresistorundertemperature;
            uint8_t r_cellboard5dischargeresistorovertemperature;
            uint8_t r_cellboard5cancommunication;
            uint8_t r_cellboard5flash;
            uint8_t r_cellboard5bmsmonitorcommunication;
            uint8_t r_cellboard5openwire1;
            uint8_t r_cellboard5openwire2;
            uint8_t r_cellboard5openwire3;
            uint8_t r_cellboard5openwire4;
            uint8_t r_cellboard5openwire5;
            uint8_t r_cellboard5openwire6;
            uint8_t r_cellboard5openwire7;
            uint8_t r_cellboard5openwire8;
            uint8_t r_cellboard5openwire9;
            uint8_t r_cellboard5openwire10;
            uint8_t r_cellboard5openwire11;
            uint8_t r_cellboard5openwire12;
            uint8_t r_cellboard5openwire13;
            uint8_t r_cellboard6post;
            uint8_t r_cellboard6cellundervoltage;
            uint8_t r_cellboard6cellovervoltage;
            uint8_t r_cellboard6cellundertemperature;
            uint8_t r_cellboard6cellovertemperature;
            uint8_t r_cellboard6dischargeresistorundertemperature;
            uint8_t r_cellboard6dischargeresistorovertemperature;
            uint8_t r_cellboard6cancommunication;
            uint8_t r_cellboard6flash;
            uint8_t r_cellboard6bmsmonitorcommunication;
            uint8_t r_cellboard6openwire1;
            uint8_t r_cellboard6openwire2;
            uint8_t r_cellboard6openwire3;
            uint8_t r_cellboard6openwire4;
            uint8_t r_cellboard6openwire5;
            uint8_t r_cellboard6openwire6;
            uint8_t r_cellboard6openwire7;
            uint8_t r_cellboard6openwire8;
            uint8_t r_cellboard6openwire9;
            uint8_t r_cellboard6openwire10;
            uint8_t r_cellboard6openwire11;
            uint8_t r_cellboard6openwire12;
            uint8_t r_cellboard6openwire13;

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
                   "%" SCNu8 ",",
                   &r_cellboard5post,
                   &r_cellboard5cellundervoltage,
                   &r_cellboard5cellovervoltage,
                   &r_cellboard5cellundertemperature,
                   &r_cellboard5cellovertemperature,
                   &r_cellboard5dischargeresistorundertemperature,
                   &r_cellboard5dischargeresistorovertemperature,
                   &r_cellboard5cancommunication,
                   &r_cellboard5flash,
                   &r_cellboard5bmsmonitorcommunication,
                   &r_cellboard5openwire1,
                   &r_cellboard5openwire2,
                   &r_cellboard5openwire3,
                   &r_cellboard5openwire4,
                   &r_cellboard5openwire5,
                   &r_cellboard5openwire6,
                   &r_cellboard5openwire7,
                   &r_cellboard5openwire8,
                   &r_cellboard5openwire9,
                   &r_cellboard5openwire10,
                   &r_cellboard5openwire11,
                   &r_cellboard5openwire12,
                   &r_cellboard5openwire13,
                   &r_cellboard6post,
                   &r_cellboard6cellundervoltage,
                   &r_cellboard6cellovervoltage,
                   &r_cellboard6cellundertemperature,
                   &r_cellboard6cellovertemperature,
                   &r_cellboard6dischargeresistorundertemperature,
                   &r_cellboard6dischargeresistorovertemperature,
                   &r_cellboard6cancommunication,
                   &r_cellboard6flash,
                   &r_cellboard6bmsmonitorcommunication,
                   &r_cellboard6openwire1,
                   &r_cellboard6openwire2,
                   &r_cellboard6openwire3,
                   &r_cellboard6openwire4,
                   &r_cellboard6openwire5,
                   &r_cellboard6openwire6,
                   &r_cellboard6openwire7,
                   &r_cellboard6openwire8,
                   &r_cellboard6openwire9,
                   &r_cellboard6openwire10,
                   &r_cellboard6openwire11,
                   &r_cellboard6openwire12,
                   &r_cellboard6openwire13);

            tmp.tsaccellboarderrorc.cellboard5post =
                (uint8_t)r_cellboard5post;
            tmp.tsaccellboarderrorc.cellboard5cellundervoltage =
                (uint8_t)r_cellboard5cellundervoltage;
            tmp.tsaccellboarderrorc.cellboard5cellovervoltage =
                (uint8_t)r_cellboard5cellovervoltage;
            tmp.tsaccellboarderrorc.cellboard5cellundertemperature =
                (uint8_t)r_cellboard5cellundertemperature;
            tmp.tsaccellboarderrorc.cellboard5cellovertemperature =
                (uint8_t)r_cellboard5cellovertemperature;
            tmp.tsaccellboarderrorc.cellboard5dischargeresistorundertemperature =
                (uint8_t)r_cellboard5dischargeresistorundertemperature;
            tmp.tsaccellboarderrorc.cellboard5dischargeresistorovertemperature =
                (uint8_t)r_cellboard5dischargeresistorovertemperature;
            tmp.tsaccellboarderrorc.cellboard5cancommunication =
                (uint8_t)r_cellboard5cancommunication;
            tmp.tsaccellboarderrorc.cellboard5flash =
                (uint8_t)r_cellboard5flash;
            tmp.tsaccellboarderrorc.cellboard5bmsmonitorcommunication =
                (uint8_t)r_cellboard5bmsmonitorcommunication;
            tmp.tsaccellboarderrorc.cellboard5openwire1 =
                (uint8_t)r_cellboard5openwire1;
            tmp.tsaccellboarderrorc.cellboard5openwire2 =
                (uint8_t)r_cellboard5openwire2;
            tmp.tsaccellboarderrorc.cellboard5openwire3 =
                (uint8_t)r_cellboard5openwire3;
            tmp.tsaccellboarderrorc.cellboard5openwire4 =
                (uint8_t)r_cellboard5openwire4;
            tmp.tsaccellboarderrorc.cellboard5openwire5 =
                (uint8_t)r_cellboard5openwire5;
            tmp.tsaccellboarderrorc.cellboard5openwire6 =
                (uint8_t)r_cellboard5openwire6;
            tmp.tsaccellboarderrorc.cellboard5openwire7 =
                (uint8_t)r_cellboard5openwire7;
            tmp.tsaccellboarderrorc.cellboard5openwire8 =
                (uint8_t)r_cellboard5openwire8;
            tmp.tsaccellboarderrorc.cellboard5openwire9 =
                (uint8_t)r_cellboard5openwire9;
            tmp.tsaccellboarderrorc.cellboard5openwire10 =
                (uint8_t)r_cellboard5openwire10;
            tmp.tsaccellboarderrorc.cellboard5openwire11 =
                (uint8_t)r_cellboard5openwire11;
            tmp.tsaccellboarderrorc.cellboard5openwire12 =
                (uint8_t)r_cellboard5openwire12;
            tmp.tsaccellboarderrorc.cellboard5openwire13 =
                (uint8_t)r_cellboard5openwire13;
            tmp.tsaccellboarderrorc.cellboard6post =
                (uint8_t)r_cellboard6post;
            tmp.tsaccellboarderrorc.cellboard6cellundervoltage =
                (uint8_t)r_cellboard6cellundervoltage;
            tmp.tsaccellboarderrorc.cellboard6cellovervoltage =
                (uint8_t)r_cellboard6cellovervoltage;
            tmp.tsaccellboarderrorc.cellboard6cellundertemperature =
                (uint8_t)r_cellboard6cellundertemperature;
            tmp.tsaccellboarderrorc.cellboard6cellovertemperature =
                (uint8_t)r_cellboard6cellovertemperature;
            tmp.tsaccellboarderrorc.cellboard6dischargeresistorundertemperature =
                (uint8_t)r_cellboard6dischargeresistorundertemperature;
            tmp.tsaccellboarderrorc.cellboard6dischargeresistorovertemperature =
                (uint8_t)r_cellboard6dischargeresistorovertemperature;
            tmp.tsaccellboarderrorc.cellboard6cancommunication =
                (uint8_t)r_cellboard6cancommunication;
            tmp.tsaccellboarderrorc.cellboard6flash =
                (uint8_t)r_cellboard6flash;
            tmp.tsaccellboarderrorc.cellboard6bmsmonitorcommunication =
                (uint8_t)r_cellboard6bmsmonitorcommunication;
            tmp.tsaccellboarderrorc.cellboard6openwire1 =
                (uint8_t)r_cellboard6openwire1;
            tmp.tsaccellboarderrorc.cellboard6openwire2 =
                (uint8_t)r_cellboard6openwire2;
            tmp.tsaccellboarderrorc.cellboard6openwire3 =
                (uint8_t)r_cellboard6openwire3;
            tmp.tsaccellboarderrorc.cellboard6openwire4 =
                (uint8_t)r_cellboard6openwire4;
            tmp.tsaccellboarderrorc.cellboard6openwire5 =
                (uint8_t)r_cellboard6openwire5;
            tmp.tsaccellboarderrorc.cellboard6openwire6 =
                (uint8_t)r_cellboard6openwire6;
            tmp.tsaccellboarderrorc.cellboard6openwire7 =
                (uint8_t)r_cellboard6openwire7;
            tmp.tsaccellboarderrorc.cellboard6openwire8 =
                (uint8_t)r_cellboard6openwire8;
            tmp.tsaccellboarderrorc.cellboard6openwire9 =
                (uint8_t)r_cellboard6openwire9;
            tmp.tsaccellboarderrorc.cellboard6openwire10 =
                (uint8_t)r_cellboard6openwire10;
            tmp.tsaccellboarderrorc.cellboard6openwire11 =
                (uint8_t)r_cellboard6openwire11;
            tmp.tsaccellboarderrorc.cellboard6openwire12 =
                (uint8_t)r_cellboard6openwire12;
            tmp.tsaccellboarderrorc.cellboard6openwire13 =
                (uint8_t)r_cellboard6openwire13;
            *size = (size_t)can_primary_byte_size_tsaccellboarderrorc;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_TSACCELLBOARDERRORC, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION: {
            union CanPrimaryMessages tmp;
            float r_x;
            float r_y;
            float r_z;
            float r_temperature;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_x,
                   &r_y,
                   &r_z,
                   &r_temperature);

            tmp.imuacceleration.x =
                (float)r_x;
            tmp.imuacceleration.y =
                (float)r_y;
            tmp.imuacceleration.z =
                (float)r_z;
            tmp.imuacceleration.temperature =
                (float)r_temperature;
            *size = (size_t)can_primary_byte_size_imuacceleration;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_IMUACCELERATION, &tmp, data);
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE: {
            union CanPrimaryMessages tmp;
            float r_x;
            float r_y;
            float r_z;

            sscanf(s,
                   "%f,"
                   "%f,"
                   "%f,",
                   &r_x,
                   &r_y,
                   &r_z);

            tmp.imuangularrate.x =
                (float)r_x;
            tmp.imuangularrate.y =
                (float)r_y;
            tmp.imuangularrate.z =
                (float)r_z;
            *size = (size_t)can_primary_byte_size_imuangularrate;
            return can_primary_api_serialize_from_index(CAN_PRIMARY_MESSAGE_INDEX_IMUANGULARRATE, &tmp, data);
        }
        default:
            break;
    }

    return 0;
}

int primary_n_fields_from_id(enum CanPrimaryMessageFrameId id) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return 13;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return 15;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return 12;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return 3;
        default:
            break;
    }

    return 0;
}
int primary_fields_types_from_id(enum CanPrimaryMessageFrameId id, int *fields_types, int fields_types_size) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_dasrearfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_pipofsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_lvacfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            if (fields_types_size < 13)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_uint8_t;
            return 13;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_steeringwheelfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_uint8_t;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_coolingfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_dasfrontfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_ecufsm_vehiclestatus;
            fields_types[1] = e_primary_ecufsm_krakenstatus;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_telemetryfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_float;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint16_t;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            if (fields_types_size < 1)
                return 0;
            fields_types[0] = e_primary_pedalsfsm_status;
            return 1;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_pedalsthrottle_plausibility;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_uint16_t;
            fields_types[5] = e_primary_uint16_t;
            fields_types[6] = e_primary_float;
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_primary_tsacstatus_mainboardstatus;
            fields_types[1] = e_primary_tsacstatus_cellboard1status;
            fields_types[2] = e_primary_tsacstatus_cellboard2status;
            fields_types[3] = e_primary_tsacstatus_cellboard3status;
            fields_types[4] = e_primary_tsacstatus_cellboard4status;
            fields_types[5] = e_primary_tsacstatus_cellboard5status;
            fields_types[6] = e_primary_tsacstatus_cellboard6status;
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint16_t;
            fields_types[1] = e_primary_uint16_t;
            fields_types[2] = e_primary_uint16_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_uint32_t;
            fields_types[1] = e_primary_uint32_t;
            fields_types[2] = e_primary_uint8_t;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            if (fields_types_size < 6)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            return 6;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            if (fields_types_size < 25)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_uint8_t;
            return 25;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            if (fields_types_size < 49)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            fields_types[7] = e_primary_float;
            fields_types[8] = e_primary_float;
            fields_types[9] = e_primary_float;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_float;
            fields_types[12] = e_primary_float;
            fields_types[13] = e_primary_float;
            fields_types[14] = e_primary_float;
            fields_types[15] = e_primary_float;
            fields_types[16] = e_primary_float;
            fields_types[17] = e_primary_float;
            fields_types[18] = e_primary_float;
            fields_types[19] = e_primary_float;
            fields_types[20] = e_primary_float;
            fields_types[21] = e_primary_float;
            fields_types[22] = e_primary_float;
            fields_types[23] = e_primary_float;
            fields_types[24] = e_primary_float;
            fields_types[25] = e_primary_float;
            fields_types[26] = e_primary_float;
            fields_types[27] = e_primary_float;
            fields_types[28] = e_primary_float;
            fields_types[29] = e_primary_float;
            fields_types[30] = e_primary_float;
            fields_types[31] = e_primary_float;
            fields_types[32] = e_primary_float;
            fields_types[33] = e_primary_float;
            fields_types[34] = e_primary_float;
            fields_types[35] = e_primary_float;
            fields_types[36] = e_primary_float;
            fields_types[37] = e_primary_float;
            fields_types[38] = e_primary_float;
            fields_types[39] = e_primary_float;
            fields_types[40] = e_primary_float;
            fields_types[41] = e_primary_float;
            fields_types[42] = e_primary_float;
            fields_types[43] = e_primary_float;
            fields_types[44] = e_primary_float;
            fields_types[45] = e_primary_float;
            fields_types[46] = e_primary_float;
            fields_types[47] = e_primary_float;
            fields_types[48] = e_primary_uint8_t;
            return 49;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            if (fields_types_size < 5)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            return 5;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            if (fields_types_size < 24)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            return 24;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_tsacmainboardimd_status;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_uint8_t;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            if (fields_types_size < 7)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_tsacmainboardshutdown_imdstatus;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_float;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_float;
            return 7;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            if (fields_types_size < 15)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_float;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_float;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_float;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_float;
            return 15;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            if (fields_types_size < 2)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            return 2;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            if (fields_types_size < 12)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            return 12;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            if (fields_types_size < 46)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            fields_types[24] = e_primary_uint8_t;
            fields_types[25] = e_primary_uint8_t;
            fields_types[26] = e_primary_uint8_t;
            fields_types[27] = e_primary_uint8_t;
            fields_types[28] = e_primary_uint8_t;
            fields_types[29] = e_primary_uint8_t;
            fields_types[30] = e_primary_uint8_t;
            fields_types[31] = e_primary_uint8_t;
            fields_types[32] = e_primary_uint8_t;
            fields_types[33] = e_primary_uint8_t;
            fields_types[34] = e_primary_uint8_t;
            fields_types[35] = e_primary_uint8_t;
            fields_types[36] = e_primary_uint8_t;
            fields_types[37] = e_primary_uint8_t;
            fields_types[38] = e_primary_uint8_t;
            fields_types[39] = e_primary_uint8_t;
            fields_types[40] = e_primary_uint8_t;
            fields_types[41] = e_primary_uint8_t;
            fields_types[42] = e_primary_uint8_t;
            fields_types[43] = e_primary_uint8_t;
            fields_types[44] = e_primary_uint8_t;
            fields_types[45] = e_primary_uint8_t;
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            if (fields_types_size < 46)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            fields_types[24] = e_primary_uint8_t;
            fields_types[25] = e_primary_uint8_t;
            fields_types[26] = e_primary_uint8_t;
            fields_types[27] = e_primary_uint8_t;
            fields_types[28] = e_primary_uint8_t;
            fields_types[29] = e_primary_uint8_t;
            fields_types[30] = e_primary_uint8_t;
            fields_types[31] = e_primary_uint8_t;
            fields_types[32] = e_primary_uint8_t;
            fields_types[33] = e_primary_uint8_t;
            fields_types[34] = e_primary_uint8_t;
            fields_types[35] = e_primary_uint8_t;
            fields_types[36] = e_primary_uint8_t;
            fields_types[37] = e_primary_uint8_t;
            fields_types[38] = e_primary_uint8_t;
            fields_types[39] = e_primary_uint8_t;
            fields_types[40] = e_primary_uint8_t;
            fields_types[41] = e_primary_uint8_t;
            fields_types[42] = e_primary_uint8_t;
            fields_types[43] = e_primary_uint8_t;
            fields_types[44] = e_primary_uint8_t;
            fields_types[45] = e_primary_uint8_t;
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            if (fields_types_size < 46)
                return 0;
            fields_types[0] = e_primary_uint8_t;
            fields_types[1] = e_primary_uint8_t;
            fields_types[2] = e_primary_uint8_t;
            fields_types[3] = e_primary_uint8_t;
            fields_types[4] = e_primary_uint8_t;
            fields_types[5] = e_primary_uint8_t;
            fields_types[6] = e_primary_uint8_t;
            fields_types[7] = e_primary_uint8_t;
            fields_types[8] = e_primary_uint8_t;
            fields_types[9] = e_primary_uint8_t;
            fields_types[10] = e_primary_uint8_t;
            fields_types[11] = e_primary_uint8_t;
            fields_types[12] = e_primary_uint8_t;
            fields_types[13] = e_primary_uint8_t;
            fields_types[14] = e_primary_uint8_t;
            fields_types[15] = e_primary_uint8_t;
            fields_types[16] = e_primary_uint8_t;
            fields_types[17] = e_primary_uint8_t;
            fields_types[18] = e_primary_uint8_t;
            fields_types[19] = e_primary_uint8_t;
            fields_types[20] = e_primary_uint8_t;
            fields_types[21] = e_primary_uint8_t;
            fields_types[22] = e_primary_uint8_t;
            fields_types[23] = e_primary_uint8_t;
            fields_types[24] = e_primary_uint8_t;
            fields_types[25] = e_primary_uint8_t;
            fields_types[26] = e_primary_uint8_t;
            fields_types[27] = e_primary_uint8_t;
            fields_types[28] = e_primary_uint8_t;
            fields_types[29] = e_primary_uint8_t;
            fields_types[30] = e_primary_uint8_t;
            fields_types[31] = e_primary_uint8_t;
            fields_types[32] = e_primary_uint8_t;
            fields_types[33] = e_primary_uint8_t;
            fields_types[34] = e_primary_uint8_t;
            fields_types[35] = e_primary_uint8_t;
            fields_types[36] = e_primary_uint8_t;
            fields_types[37] = e_primary_uint8_t;
            fields_types[38] = e_primary_uint8_t;
            fields_types[39] = e_primary_uint8_t;
            fields_types[40] = e_primary_uint8_t;
            fields_types[41] = e_primary_uint8_t;
            fields_types[42] = e_primary_uint8_t;
            fields_types[43] = e_primary_uint8_t;
            fields_types[44] = e_primary_uint8_t;
            fields_types[45] = e_primary_uint8_t;
            return 46;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            if (fields_types_size < 4)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            fields_types[3] = e_primary_float;
            return 4;
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            if (fields_types_size < 3)
                return 0;
            fields_types[0] = e_primary_float;
            fields_types[1] = e_primary_float;
            fields_types[2] = e_primary_float;
            return 3;
        default:
            break;
    }
    return 0;
}
bool primary_id_is_message(enum CanPrimaryMessageFrameId id) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return true;
        default:
            return false;
    }
}

int primary_dasrearfsm_to_string(struct CanPrimaryDasrearfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_dasrearfsm_to_string_file(struct CanPrimaryDasrearfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_dasrearfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_dasrearfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_dasrearversion_to_string(struct CanPrimaryDasrearversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasrearversion_to_string_file(struct CanPrimaryDasrearversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasrearversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasrearversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasrearversioninfo_to_string(struct CanPrimaryDasrearversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasrearversioninfo_to_string_file(struct CanPrimaryDasrearversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasrearversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasrearversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasrearlibcanversion_to_string(struct CanPrimaryDasrearlibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasrearlibcanversion_to_string_file(struct CanPrimaryDasrearlibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasrearlibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasrearlibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasrearlibcanversioninfo_to_string(struct CanPrimaryDasrearlibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasrearlibcanversioninfo_to_string_file(struct CanPrimaryDasrearlibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasrearlibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasrearlibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tyretemperaturerear_to_string(struct CanPrimaryTyretemperaturerear message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.rearright,
        message.rearleft

    );
}

int primary_tyretemperaturerear_to_string_file(struct CanPrimaryTyretemperaturerear message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.rearright,
        message.rearleft

    );
}

int primary_tyretemperaturerear_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "rearright"
        ","
        "rearleft"

    );
}

int primary_tyretemperaturerear_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "rearright"
        ","
        "rearleft"

    );
}

int primary_suspensionrear_to_string(struct CanPrimarySuspensionrear message, char *buffer) {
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

int primary_suspensionrear_to_string_file(struct CanPrimarySuspensionrear message, FILE *buffer) {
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

int primary_suspensionrear_fields(char *buffer) {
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

int primary_suspensionrear_fields_file(FILE *buffer) {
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

int primary_pipofsm_to_string(struct CanPrimaryPipofsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_pipofsm_to_string_file(struct CanPrimaryPipofsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_pipofsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_pipofsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_pipoversion_to_string(struct CanPrimaryPipoversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pipoversion_to_string_file(struct CanPrimaryPipoversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pipoversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pipoversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pipoversioninfo_to_string(struct CanPrimaryPipoversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_pipoversioninfo_to_string_file(struct CanPrimaryPipoversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_pipoversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pipoversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pipolibcanversion_to_string(struct CanPrimaryPipolibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pipolibcanversion_to_string_file(struct CanPrimaryPipolibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pipolibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pipolibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pipolibcanversioninfo_to_string(struct CanPrimaryPipolibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_pipolibcanversioninfo_to_string_file(struct CanPrimaryPipolibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_pipolibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pipolibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_powersupply_to_string(struct CanPrimaryPowersupply message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.voltage,
        message.current,
        message.power,
        message.voltageout

    );
}

int primary_powersupply_to_string_file(struct CanPrimaryPowersupply message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.voltage,
        message.current,
        message.power,
        message.voltageout

    );
}

int primary_powersupply_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage"
        ","
        "current"
        ","
        "power"
        ","
        "voltageout"

    );
}

int primary_powersupply_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage"
        ","
        "current"
        ","
        "power"
        ","
        "voltageout"

    );
}

int primary_linecurrentlowpower_to_string(struct CanPrimaryLinecurrentlowpower message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tlm,
        message.powertrain,
        message.lights,
        message.driver,
        message.shutdown,
        message.spare1,
        message.spare2

    );
}

int primary_linecurrentlowpower_to_string_file(struct CanPrimaryLinecurrentlowpower message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tlm,
        message.powertrain,
        message.lights,
        message.driver,
        message.shutdown,
        message.spare1,
        message.spare2

    );
}

int primary_linecurrentlowpower_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tlm"
        ","
        "powertrain"
        ","
        "lights"
        ","
        "driver"
        ","
        "shutdown"
        ","
        "spare1"
        ","
        "spare2"

    );
}

int primary_linecurrentlowpower_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tlm"
        ","
        "powertrain"
        ","
        "lights"
        ","
        "driver"
        ","
        "shutdown"
        ","
        "spare1"
        ","
        "spare2"

    );
}

int primary_linecurrenthighpower_to_string(struct CanPrimaryLinecurrenthighpower message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.coolingright,
        message.coolingleft,
        message.spare

    );
}

int primary_linecurrenthighpower_to_string_file(struct CanPrimaryLinecurrenthighpower message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.coolingright,
        message.coolingleft,
        message.spare

    );
}

int primary_linecurrenthighpower_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "coolingright"
        ","
        "coolingleft"
        ","
        "spare"

    );
}

int primary_linecurrenthighpower_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "coolingright"
        ","
        "coolingleft"
        ","
        "spare"

    );
}

int primary_linecurrenthighpoweras_to_string(struct CanPrimaryLinecurrenthighpoweras message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.vision,
        message.pcas,
        message.steering,
        message.ebs

    );
}

int primary_linecurrenthighpoweras_to_string_file(struct CanPrimaryLinecurrenthighpoweras message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.vision,
        message.pcas,
        message.steering,
        message.ebs

    );
}

int primary_linecurrenthighpoweras_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "vision"
        ","
        "pcas"
        ","
        "steering"
        ","
        "ebs"

    );
}

int primary_linecurrenthighpoweras_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "vision"
        ","
        "pcas"
        ","
        "steering"
        ","
        "ebs"

    );
}

int primary_piposhutdown_to_string(struct CanPrimaryPiposhutdown message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.lvms,
        message.hvd,
        message.bspd,
        message.asms,
        message.res,
        message.tsms

    );
}

int primary_piposhutdown_to_string_file(struct CanPrimaryPiposhutdown message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.lvms,
        message.hvd,
        message.bspd,
        message.asms,
        message.res,
        message.tsms

    );
}

int primary_piposhutdown_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "lvms"
        ","
        "hvd"
        ","
        "bspd"
        ","
        "asms"
        ","
        "res"
        ","
        "tsms"

    );
}

int primary_piposhutdown_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "lvms"
        ","
        "hvd"
        ","
        "bspd"
        ","
        "asms"
        ","
        "res"
        ","
        "tsms"

    );
}

int primary_lvacfsm_to_string(struct CanPrimaryLvacfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_lvacfsm_to_string_file(struct CanPrimaryLvacfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_lvacfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_lvacfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_lvacversion_to_string(struct CanPrimaryLvacversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_lvacversion_to_string_file(struct CanPrimaryLvacversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_lvacversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_lvacversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_lvacversioninfo_to_string(struct CanPrimaryLvacversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_lvacversioninfo_to_string_file(struct CanPrimaryLvacversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_lvacversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_lvacversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_lvaclibcanversion_to_string(struct CanPrimaryLvaclibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_lvaclibcanversion_to_string_file(struct CanPrimaryLvaclibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_lvaclibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_lvaclibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_lvaclibcanversioninfo_to_string(struct CanPrimaryLvaclibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_lvaclibcanversioninfo_to_string_file(struct CanPrimaryLvaclibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_lvaclibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_lvaclibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_lvacvoltageinfo_to_string(struct CanPrimaryLvacvoltageinfo message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.min,
        message.max,
        message.average,
        message.current

    );
}

int primary_lvacvoltageinfo_to_string_file(struct CanPrimaryLvacvoltageinfo message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.total,
        message.min,
        message.max,
        message.average,
        message.current

    );
}

int primary_lvacvoltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "min"
        ","
        "max"
        ","
        "average"
        ","
        "current"

    );
}

int primary_lvacvoltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "total"
        ","
        "min"
        ","
        "max"
        ","
        "average"
        ","
        "current"

    );
}

int primary_lvaccellvoltage_to_string(struct CanPrimaryLvaccellvoltage message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.voltage1,
        message.voltage2,
        message.voltage3,
        message.voltage4,
        message.voltage5,
        message.voltage6

    );
}

int primary_lvaccellvoltage_to_string_file(struct CanPrimaryLvaccellvoltage message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.voltage1,
        message.voltage2,
        message.voltage3,
        message.voltage4,
        message.voltage5,
        message.voltage6

    );
}

int primary_lvaccellvoltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage1"
        ","
        "voltage2"
        ","
        "voltage3"
        ","
        "voltage4"
        ","
        "voltage5"
        ","
        "voltage6"

    );
}

int primary_lvaccellvoltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage1"
        ","
        "voltage2"
        ","
        "voltage3"
        ","
        "voltage4"
        ","
        "voltage5"
        ","
        "voltage6"

    );
}

int primary_lvactemperatureinfo_to_string(struct CanPrimaryLvactemperatureinfo message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int primary_lvactemperatureinfo_to_string_file(struct CanPrimaryLvactemperatureinfo message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average

    );
}

int primary_lvactemperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int primary_lvactemperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"

    );
}

int primary_lvactemperature_to_string(struct CanPrimaryLvactemperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.voltage1,
        (message.group_payload).mux_0.voltage2,
        (message.group_payload).mux_0.voltage3,
        (message.group_payload).mux_0.voltage4,
        (message.group_payload).mux_0.voltage5,
        (message.group_payload).mux_0.voltage6,
        (message.group_payload).mux_1.voltage7,
        (message.group_payload).mux_1.voltage8,
        (message.group_payload).mux_1.voltage9,
        (message.group_payload).mux_1.voltage10,
        (message.group_payload).mux_1.voltage11,
        (message.group_payload).mux_1.voltage12);
}

int primary_lvactemperature_to_string_file(struct CanPrimaryLvactemperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.voltage1,
        (message.group_payload).mux_0.voltage2,
        (message.group_payload).mux_0.voltage3,
        (message.group_payload).mux_0.voltage4,
        (message.group_payload).mux_0.voltage5,
        (message.group_payload).mux_0.voltage6,
        (message.group_payload).mux_1.voltage7,
        (message.group_payload).mux_1.voltage8,
        (message.group_payload).mux_1.voltage9,
        (message.group_payload).mux_1.voltage10,
        (message.group_payload).mux_1.voltage11,
        (message.group_payload).mux_1.voltage12

    );
}

int primary_lvactemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage1"
        ","
        "voltage2"
        ","
        "voltage3"
        ","
        "voltage4"
        ","
        "voltage5"
        ","
        "voltage6"
        ","
        "voltage7"
        ","
        "voltage8"
        ","
        "voltage9"
        ","
        "voltage10"
        ","
        "voltage11"
        ","
        "voltage12"

    );
}

int primary_lvactemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltage1"
        ","
        "voltage2"
        ","
        "voltage3"
        ","
        "voltage4"
        ","
        "voltage5"
        ","
        "voltage6"
        ","
        "voltage7"
        ","
        "voltage8"
        ","
        "voltage9"
        ","
        "voltage10"
        ","
        "voltage11"
        ","
        "voltage12"

    );
}

int primary_steeringwheelfsm_to_string(struct CanPrimarySteeringwheelfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_steeringwheelfsm_to_string_file(struct CanPrimarySteeringwheelfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_steeringwheelfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_steeringwheelfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_steeringwheelversion_to_string(struct CanPrimarySteeringwheelversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_steeringwheelversion_to_string_file(struct CanPrimarySteeringwheelversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_steeringwheelversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_steeringwheelversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_steeringwheelversioninfo_to_string(struct CanPrimarySteeringwheelversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_steeringwheelversioninfo_to_string_file(struct CanPrimarySteeringwheelversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_steeringwheelversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_steeringwheelversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_steeringwheellibcanversion_to_string(struct CanPrimarySteeringwheellibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_steeringwheellibcanversion_to_string_file(struct CanPrimarySteeringwheellibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_steeringwheellibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_steeringwheellibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_steeringwheellibcanversioninfo_to_string(struct CanPrimarySteeringwheellibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_steeringwheellibcanversioninfo_to_string_file(struct CanPrimarySteeringwheellibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_steeringwheellibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_steeringwheellibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_controlmapsset_to_string(struct CanPrimaryControlmapsset message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.power,
        message.torquevectoring,
        message.regen,
        message.launchcontrol

    );
}

int primary_controlmapsset_to_string_file(struct CanPrimaryControlmapsset message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.power,
        message.torquevectoring,
        message.regen,
        message.launchcontrol

    );
}

int primary_controlmapsset_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "power"
        ","
        "torquevectoring"
        ","
        "regen"
        ","
        "launchcontrol"

    );
}

int primary_controlmapsset_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "power"
        ","
        "torquevectoring"
        ","
        "regen"
        ","
        "launchcontrol"

    );
}

int primary_driveraction_to_string(struct CanPrimaryDriveraction message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.log,
        message.marker,
        message.ok,
        message.repeat

    );
}

int primary_driveraction_to_string_file(struct CanPrimaryDriveraction message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.log,
        message.marker,
        message.ok,
        message.repeat

    );
}

int primary_driveraction_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "log"
        ","
        "marker"
        ","
        "ok"
        ","
        "repeat"

    );
}

int primary_driveraction_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "log"
        ","
        "marker"
        ","
        "ok"
        ","
        "repeat"

    );
}

int primary_steeringwheelbuttonstatus_to_string(struct CanPrimarySteeringwheelbuttonstatus message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tson,
        message.ptt

    );
}

int primary_steeringwheelbuttonstatus_to_string_file(struct CanPrimarySteeringwheelbuttonstatus message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tson,
        message.ptt

    );
}

int primary_steeringwheelbuttonstatus_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tson"
        ","
        "ptt"

    );
}

int primary_steeringwheelbuttonstatus_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tson"
        ","
        "ptt"

    );
}

int primary_coolingfsm_to_string(struct CanPrimaryCoolingfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_coolingfsm_to_string_file(struct CanPrimaryCoolingfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_coolingfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_coolingfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_coolingversion_to_string(struct CanPrimaryCoolingversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_coolingversion_to_string_file(struct CanPrimaryCoolingversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_coolingversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_coolingversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_coolingversioninfo_to_string(struct CanPrimaryCoolingversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_coolingversioninfo_to_string_file(struct CanPrimaryCoolingversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_coolingversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_coolingversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_coolinglibcanversion_to_string(struct CanPrimaryCoolinglibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_coolinglibcanversion_to_string_file(struct CanPrimaryCoolinglibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_coolinglibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_coolinglibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_coolinglibcanversioninfo_to_string(struct CanPrimaryCoolinglibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_coolinglibcanversioninfo_to_string_file(struct CanPrimaryCoolinglibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_coolinglibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_coolinglibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_coolingmotortemperature_to_string(struct CanPrimaryCoolingmotortemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.frontleft,
        message.frontright,
        message.rearleft,
        message.rearright

    );
}

int primary_coolingmotortemperature_to_string_file(struct CanPrimaryCoolingmotortemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.frontleft,
        message.frontright,
        message.rearleft,
        message.rearright

    );
}

int primary_coolingmotortemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "frontleft"
        ","
        "frontright"
        ","
        "rearleft"
        ","
        "rearright"

    );
}

int primary_coolingmotortemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "frontleft"
        ","
        "frontright"
        ","
        "rearleft"
        ","
        "rearright"

    );
}

int primary_coolingcircuittemperature_to_string(struct CanPrimaryCoolingcircuittemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.radiatorleft,
        message.radiatorright,
        message.pumpleft,
        message.pumpright

    );
}

int primary_coolingcircuittemperature_to_string_file(struct CanPrimaryCoolingcircuittemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.radiatorleft,
        message.radiatorright,
        message.pumpleft,
        message.pumpright

    );
}

int primary_coolingcircuittemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "radiatorleft"
        ","
        "radiatorright"
        ","
        "pumpleft"
        ","
        "pumpright"

    );
}

int primary_coolingcircuittemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "radiatorleft"
        ","
        "radiatorright"
        ","
        "pumpleft"
        ","
        "pumpright"

    );
}

int primary_coolingpowertemperature_to_string(struct CanPrimaryCoolingpowertemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tsacin,
        message.tsacout,
        message.invertersout

    );
}

int primary_coolingpowertemperature_to_string_file(struct CanPrimaryCoolingpowertemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.tsacin,
        message.tsacout,
        message.invertersout

    );
}

int primary_coolingpowertemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tsacin"
        ","
        "tsacout"
        ","
        "invertersout"

    );
}

int primary_coolingpowertemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "tsacin"
        ","
        "tsacout"
        ","
        "invertersout"

    );
}

int primary_dasfrontfsm_to_string(struct CanPrimaryDasfrontfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_dasfrontfsm_to_string_file(struct CanPrimaryDasfrontfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_dasfrontfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_dasfrontfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_dasfrontversion_to_string(struct CanPrimaryDasfrontversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasfrontversion_to_string_file(struct CanPrimaryDasfrontversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasfrontversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasfrontversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasfrontversioninfo_to_string(struct CanPrimaryDasfrontversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasfrontversioninfo_to_string_file(struct CanPrimaryDasfrontversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasfrontversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasfrontversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasfrontlibcanversion_to_string(struct CanPrimaryDasfrontlibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasfrontlibcanversion_to_string_file(struct CanPrimaryDasfrontlibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_dasfrontlibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasfrontlibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_dasfrontlibcanversioninfo_to_string(struct CanPrimaryDasfrontlibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasfrontlibcanversioninfo_to_string_file(struct CanPrimaryDasfrontlibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_dasfrontlibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_dasfrontlibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tyretemperaturefront_to_string(struct CanPrimaryTyretemperaturefront message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.frontright,
        message.frontleft

    );
}

int primary_tyretemperaturefront_to_string_file(struct CanPrimaryTyretemperaturefront message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.frontright,
        message.frontleft

    );
}

int primary_tyretemperaturefront_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "frontright"
        ","
        "frontleft"

    );
}

int primary_tyretemperaturefront_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "frontright"
        ","
        "frontleft"

    );
}

int primary_suspensionfront_to_string(struct CanPrimarySuspensionfront message, char *buffer) {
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

int primary_suspensionfront_to_string_file(struct CanPrimarySuspensionfront message, FILE *buffer) {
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

int primary_suspensionfront_fields(char *buffer) {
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

int primary_suspensionfront_fields_file(FILE *buffer) {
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

int primary_dasshutdown_to_string(struct CanPrimaryDasshutdown message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mushroomright,
        message.mushroomleft,
        message.mushroomcockpit,
        message.inertia

    );
}

int primary_dasshutdown_to_string_file(struct CanPrimaryDasshutdown message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mushroomright,
        message.mushroomleft,
        message.mushroomcockpit,
        message.inertia

    );
}

int primary_dasshutdown_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mushroomright"
        ","
        "mushroomleft"
        ","
        "mushroomcockpit"
        ","
        "inertia"

    );
}

int primary_dasshutdown_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mushroomright"
        ","
        "mushroomleft"
        ","
        "mushroomcockpit"
        ","
        "inertia"

    );
}

int primary_ecufsm_to_string(struct CanPrimaryEcufsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.vehiclestatus,
        message.krakenstatus

    );
}

int primary_ecufsm_to_string_file(struct CanPrimaryEcufsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.vehiclestatus,
        message.krakenstatus

    );
}

int primary_ecufsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "vehiclestatus"
        ","
        "krakenstatus"

    );
}

int primary_ecufsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "vehiclestatus"
        ","
        "krakenstatus"

    );
}

int primary_ecuversion_to_string(struct CanPrimaryEcuversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_ecuversion_to_string_file(struct CanPrimaryEcuversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_ecuversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_ecuversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_ecuversioninfo_to_string(struct CanPrimaryEcuversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_ecuversioninfo_to_string_file(struct CanPrimaryEcuversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_ecuversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_ecuversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_eculibcanversion_to_string(struct CanPrimaryEculibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_eculibcanversion_to_string_file(struct CanPrimaryEculibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_eculibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_eculibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_eculibcanversioninfo_to_string(struct CanPrimaryEculibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_eculibcanversioninfo_to_string_file(struct CanPrimaryEculibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_eculibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_eculibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_bmsset_to_string(struct CanPrimaryBmsset message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_bmsset_to_string_file(struct CanPrimaryBmsset message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_bmsset_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_bmsset_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_shutdownstate_to_string(struct CanPrimaryShutdownstate message, char *buffer) {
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

        message.voltagein,
        message.voltageout

    );
}

int primary_shutdownstate_to_string_file(struct CanPrimaryShutdownstate message, FILE *buffer) {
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

        message.voltagein,
        message.voltageout

    );
}

int primary_shutdownstate_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltagein"
        ","
        "voltageout"

    );
}

int primary_shutdownstate_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "voltagein"
        ","
        "voltageout"

    );
}

int primary_ptt_to_string(struct CanPrimaryPtt message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_ptt_to_string_file(struct CanPrimaryPtt message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_ptt_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_ptt_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_invertertemperature_to_string(struct CanPrimaryInvertertemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.temperaturefl,
        message.temperaturefr,
        message.temperaturerl,
        message.temperaturerr

    );
}

int primary_invertertemperature_to_string_file(struct CanPrimaryInvertertemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.temperaturefl,
        message.temperaturefr,
        message.temperaturerl,
        message.temperaturerr

    );
}

int primary_invertertemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "temperaturefl"
        ","
        "temperaturefr"
        ","
        "temperaturerl"
        ","
        "temperaturerr"

    );
}

int primary_invertertemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "temperaturefl"
        ","
        "temperaturefr"
        ","
        "temperaturerl"
        ","
        "temperaturerr"

    );
}

int primary_motortemperature_to_string(struct CanPrimaryMotortemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.temperaturefl,
        message.temperaturefr,
        message.temperaturerl,
        message.temperaturerr

    );
}

int primary_motortemperature_to_string_file(struct CanPrimaryMotortemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.temperaturefl,
        message.temperaturefr,
        message.temperaturerl,
        message.temperaturerr

    );
}

int primary_motortemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "temperaturefl"
        ","
        "temperaturefr"
        ","
        "temperaturerl"
        ","
        "temperaturerr"

    );
}

int primary_motortemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "temperaturefl"
        ","
        "temperaturefr"
        ","
        "temperaturerl"
        ","
        "temperaturerr"

    );
}

int primary_motortorque_to_string(struct CanPrimaryMotortorque message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.torquefl,
        message.torquefr,
        message.torquerl,
        message.torquerr

    );
}

int primary_motortorque_to_string_file(struct CanPrimaryMotortorque message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.torquefl,
        message.torquefr,
        message.torquerl,
        message.torquerr

    );
}

int primary_motortorque_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "torquefl"
        ","
        "torquefr"
        ","
        "torquerl"
        ","
        "torquerr"

    );
}

int primary_motortorque_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "torquefl"
        ","
        "torquefr"
        ","
        "torquerl"
        ","
        "torquerr"

    );
}

int primary_telemetryfsm_to_string(struct CanPrimaryTelemetryfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_telemetryfsm_to_string_file(struct CanPrimaryTelemetryfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_telemetryfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_telemetryfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_telemetryversion_to_string(struct CanPrimaryTelemetryversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_telemetryversion_to_string_file(struct CanPrimaryTelemetryversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_telemetryversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_telemetryversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_telemetryversioninfo_to_string(struct CanPrimaryTelemetryversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_telemetryversioninfo_to_string_file(struct CanPrimaryTelemetryversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_telemetryversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_telemetryversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_telemetrylibcanversion_to_string(struct CanPrimaryTelemetrylibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_telemetrylibcanversion_to_string_file(struct CanPrimaryTelemetrylibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_telemetrylibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_telemetrylibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_telemetrylibcanversioninfo_to_string(struct CanPrimaryTelemetrylibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_telemetrylibcanversioninfo_to_string_file(struct CanPrimaryTelemetrylibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_telemetrylibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_telemetrylibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_estimatedvehicleposition_to_string(struct CanPrimaryEstimatedvehicleposition message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.psi

    );
}

int primary_estimatedvehicleposition_to_string_file(struct CanPrimaryEstimatedvehicleposition message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.psi

    );
}

int primary_estimatedvehicleposition_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "psi"

    );
}

int primary_estimatedvehicleposition_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "psi"

    );
}

int primary_estimatedvehiclevelocity_to_string(struct CanPrimaryEstimatedvehiclevelocity message, char *buffer) {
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

        message.u,
        message.v

    );
}

int primary_estimatedvehiclevelocity_to_string_file(struct CanPrimaryEstimatedvehiclevelocity message, FILE *buffer) {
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

        message.u,
        message.v

    );
}

int primary_estimatedvehiclevelocity_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "u"
        ","
        "v"

    );
}

int primary_estimatedvehiclevelocity_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "u"
        ","
        "v"

    );
}

int primary_currentlap_to_string(struct CanPrimaryCurrentlap message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.number,
        message.deltabestlap

    );
}

int primary_currentlap_to_string_file(struct CanPrimaryCurrentlap message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.number,
        message.deltabestlap

    );
}

int primary_currentlap_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "number"
        ","
        "deltabestlap"

    );
}

int primary_currentlap_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "number"
        ","
        "deltabestlap"

    );
}

int primary_bestlap_to_string(struct CanPrimaryBestlap message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.number,
        message.time

    );
}

int primary_bestlap_to_string_file(struct CanPrimaryBestlap message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.number,
        message.time

    );
}

int primary_bestlap_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "number"
        ","
        "time"

    );
}

int primary_bestlap_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "number"
        ","
        "time"

    );
}

int primary_lastlap_to_string(struct CanPrimaryLastlap message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.time

    );
}

int primary_lastlap_to_string_file(struct CanPrimaryLastlap message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.time

    );
}

int primary_lastlap_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "time"

    );
}

int primary_lastlap_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "time"

    );
}

int primary_laps_to_string(struct CanPrimaryLaps message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.totalnumber,
        message.totaltime

    );
}

int primary_laps_to_string_file(struct CanPrimaryLaps message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.totalnumber,
        message.totaltime

    );
}

int primary_laps_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "totalnumber"
        ","
        "totaltime"

    );
}

int primary_laps_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "totalnumber"
        ","
        "totaltime"

    );
}

int primary_curvilinearcoordinates_to_string(struct CanPrimaryCurvilinearcoordinates message, char *buffer) {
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

        message.s,
        message.n

    );
}

int primary_curvilinearcoordinates_to_string_file(struct CanPrimaryCurvilinearcoordinates message, FILE *buffer) {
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

        message.s,
        message.n

    );
}

int primary_curvilinearcoordinates_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "s"
        ","
        "n"

    );
}

int primary_curvilinearcoordinates_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "s"
        ","
        "n"

    );
}

int primary_raspberrybalancingset_to_string(struct CanPrimaryRaspberrybalancingset message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.start,
        message.target,
        message.threshold

    );
}

int primary_raspberrybalancingset_to_string_file(struct CanPrimaryRaspberrybalancingset message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.start,
        message.target,
        message.threshold

    );
}

int primary_raspberrybalancingset_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"
        ","
        "target"
        ","
        "threshold"

    );
}

int primary_raspberrybalancingset_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "start"
        ","
        "target"
        ","
        "threshold"

    );
}

int primary_pedalsfsm_to_string(struct CanPrimaryPedalsfsm message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_pedalsfsm_to_string_file(struct CanPrimaryPedalsfsm message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status

    );
}

int primary_pedalsfsm_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_pedalsfsm_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"

    );
}

int primary_pedalsversion_to_string(struct CanPrimaryPedalsversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pedalsversion_to_string_file(struct CanPrimaryPedalsversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pedalsversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pedalsversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pedalsversioninfo_to_string(struct CanPrimaryPedalsversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_pedalsversioninfo_to_string_file(struct CanPrimaryPedalsversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_pedalsversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pedalsversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pedalslibcanversion_to_string(struct CanPrimaryPedalslibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pedalslibcanversion_to_string_file(struct CanPrimaryPedalslibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_pedalslibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pedalslibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_pedalslibcanversioninfo_to_string(struct CanPrimaryPedalslibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_pedalslibcanversioninfo_to_string_file(struct CanPrimaryPedalslibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_pedalslibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pedalslibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_pedalsthrottle_to_string(struct CanPrimaryPedalsthrottle message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.apps1,
        message.apps2,
        message.apps3,
        message.travel,
        message.plausibility

    );
}

int primary_pedalsthrottle_to_string_file(struct CanPrimaryPedalsthrottle message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.apps1,
        message.apps2,
        message.apps3,
        message.travel,
        message.plausibility

    );
}

int primary_pedalsthrottle_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "apps1"
        ","
        "apps2"
        ","
        "apps3"
        ","
        "travel"
        ","
        "plausibility"

    );
}

int primary_pedalsthrottle_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "apps1"
        ","
        "apps2"
        ","
        "apps3"
        ","
        "travel"
        ","
        "plausibility"

    );
}

int primary_pedalsbrake_to_string(struct CanPrimaryPedalsbrake message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.pressurefl,
        message.pressurefr,
        message.pressurerl,
        message.pressurerr,
        message.travel,
        message.botsvoltage

    );
}

int primary_pedalsbrake_to_string_file(struct CanPrimaryPedalsbrake message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.pressurefl,
        message.pressurefr,
        message.pressurerl,
        message.pressurerr,
        message.travel,
        message.botsvoltage

    );
}

int primary_pedalsbrake_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pressurefl"
        ","
        "pressurefr"
        ","
        "pressurerl"
        ","
        "pressurerr"
        ","
        "travel"
        ","
        "botsvoltage"

    );
}

int primary_pedalsbrake_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pressurefl"
        ","
        "pressurefr"
        ","
        "pressurerl"
        ","
        "pressurerr"
        ","
        "travel"
        ","
        "botsvoltage"

    );
}

int primary_brakesebs_to_string(struct CanPrimaryBrakesebs message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.pressuretank1,
        message.pressuretank2,
        message.pressureline1,
        message.pressureline2,
        message.loadline1,
        message.loadline2,
        message.shutdownvoltage

    );
}

int primary_brakesebs_to_string_file(struct CanPrimaryBrakesebs message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%" PRIu16 ""
        ","
        "%" PRIu16 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.pressuretank1,
        message.pressuretank2,
        message.pressureline1,
        message.pressureline2,
        message.loadline1,
        message.loadline2,
        message.shutdownvoltage

    );
}

int primary_brakesebs_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pressuretank1"
        ","
        "pressuretank2"
        ","
        "pressureline1"
        ","
        "pressureline2"
        ","
        "loadline1"
        ","
        "loadline2"
        ","
        "shutdownvoltage"

    );
}

int primary_brakesebs_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "pressuretank1"
        ","
        "pressuretank2"
        ","
        "pressureline1"
        ","
        "pressureline2"
        ","
        "loadline1"
        ","
        "loadline2"
        ","
        "shutdownvoltage"

    );
}

int primary_tsacstatus_to_string(struct CanPrimaryTsacstatus message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mainboardstatus,
        message.cellboard1status,
        message.cellboard2status,
        message.cellboard3status,
        message.cellboard4status,
        message.cellboard5status,
        message.cellboard6status

    );
}

int primary_tsacstatus_to_string_file(struct CanPrimaryTsacstatus message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.mainboardstatus,
        message.cellboard1status,
        message.cellboard2status,
        message.cellboard3status,
        message.cellboard4status,
        message.cellboard5status,
        message.cellboard6status

    );
}

int primary_tsacstatus_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardstatus"
        ","
        "cellboard1status"
        ","
        "cellboard2status"
        ","
        "cellboard3status"
        ","
        "cellboard4status"
        ","
        "cellboard5status"
        ","
        "cellboard6status"

    );
}

int primary_tsacstatus_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "mainboardstatus"
        ","
        "cellboard1status"
        ","
        "cellboard2status"
        ","
        "cellboard3status"
        ","
        "cellboard4status"
        ","
        "cellboard5status"
        ","
        "cellboard6status"

    );
}

int primary_tsacmainboardversion_to_string(struct CanPrimaryTsacmainboardversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsacmainboardversion_to_string_file(struct CanPrimaryTsacmainboardversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsacmainboardversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsacmainboardversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsacmainboardversioninfo_to_string(struct CanPrimaryTsacmainboardversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsacmainboardversioninfo_to_string_file(struct CanPrimaryTsacmainboardversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsacmainboardversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsacmainboardversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsacmainboardlibcanversion_to_string(struct CanPrimaryTsacmainboardlibcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsacmainboardlibcanversion_to_string_file(struct CanPrimaryTsacmainboardlibcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsacmainboardlibcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsacmainboardlibcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsacmainboardlibcanversioninfo_to_string(struct CanPrimaryTsacmainboardlibcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsacmainboardlibcanversioninfo_to_string_file(struct CanPrimaryTsacmainboardlibcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsacmainboardlibcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsacmainboardlibcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard1version_to_string(struct CanPrimaryTsaccellboard1version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard1version_to_string_file(struct CanPrimaryTsaccellboard1version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard1version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard1version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard1versioninfo_to_string(struct CanPrimaryTsaccellboard1versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard1versioninfo_to_string_file(struct CanPrimaryTsaccellboard1versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard1versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard1versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard1libcanversion_to_string(struct CanPrimaryTsaccellboard1libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard1libcanversion_to_string_file(struct CanPrimaryTsaccellboard1libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard1libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard1libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard1libcanversioninfo_to_string(struct CanPrimaryTsaccellboard1libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard1libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard1libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard1libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard1libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard2version_to_string(struct CanPrimaryTsaccellboard2version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard2version_to_string_file(struct CanPrimaryTsaccellboard2version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard2version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard2version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard2versioninfo_to_string(struct CanPrimaryTsaccellboard2versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard2versioninfo_to_string_file(struct CanPrimaryTsaccellboard2versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard2versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard2versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard2libcanversion_to_string(struct CanPrimaryTsaccellboard2libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard2libcanversion_to_string_file(struct CanPrimaryTsaccellboard2libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard2libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard2libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard2libcanversioninfo_to_string(struct CanPrimaryTsaccellboard2libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard2libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard2libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard2libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard2libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard3version_to_string(struct CanPrimaryTsaccellboard3version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard3version_to_string_file(struct CanPrimaryTsaccellboard3version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard3version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard3version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard3versioninfo_to_string(struct CanPrimaryTsaccellboard3versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard3versioninfo_to_string_file(struct CanPrimaryTsaccellboard3versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard3versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard3versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard3libcanversion_to_string(struct CanPrimaryTsaccellboard3libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard3libcanversion_to_string_file(struct CanPrimaryTsaccellboard3libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard3libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard3libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard3libcanversioninfo_to_string(struct CanPrimaryTsaccellboard3libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard3libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard3libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard3libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard3libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard4version_to_string(struct CanPrimaryTsaccellboard4version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard4version_to_string_file(struct CanPrimaryTsaccellboard4version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard4version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard4version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard4versioninfo_to_string(struct CanPrimaryTsaccellboard4versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard4versioninfo_to_string_file(struct CanPrimaryTsaccellboard4versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard4versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard4versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard4libcanversion_to_string(struct CanPrimaryTsaccellboard4libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard4libcanversion_to_string_file(struct CanPrimaryTsaccellboard4libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard4libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard4libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard4libcanversioninfo_to_string(struct CanPrimaryTsaccellboard4libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard4libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard4libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard4libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard4libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard5version_to_string(struct CanPrimaryTsaccellboard5version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard5version_to_string_file(struct CanPrimaryTsaccellboard5version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard5version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard5version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard5versioninfo_to_string(struct CanPrimaryTsaccellboard5versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard5versioninfo_to_string_file(struct CanPrimaryTsaccellboard5versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard5versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard5versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard5libcanversion_to_string(struct CanPrimaryTsaccellboard5libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard5libcanversion_to_string_file(struct CanPrimaryTsaccellboard5libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard5libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard5libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard5libcanversioninfo_to_string(struct CanPrimaryTsaccellboard5libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard5libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard5libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard5libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard5libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard6version_to_string(struct CanPrimaryTsaccellboard6version message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard6version_to_string_file(struct CanPrimaryTsaccellboard6version message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard6version_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard6version_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard6versioninfo_to_string(struct CanPrimaryTsaccellboard6versioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard6versioninfo_to_string_file(struct CanPrimaryTsaccellboard6versioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.buildtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard6versioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard6versioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "buildtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard6libcanversion_to_string(struct CanPrimaryTsaccellboard6libcanversion message, char *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard6libcanversion_to_string_file(struct CanPrimaryTsaccellboard6libcanversion message, FILE *buffer) {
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
        "%" PRIu16 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.major,
        message.minor,
        message.patch

    );
}

int primary_tsaccellboard6libcanversion_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard6libcanversion_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "major"
        ","
        "minor"
        ","
        "patch"

    );
}

int primary_tsaccellboard6libcanversioninfo_to_string(struct CanPrimaryTsaccellboard6libcanversioninfo message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard6libcanversioninfo_to_string_file(struct CanPrimaryTsaccellboard6libcanversioninfo message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP

        "%" PRIu32 ""
        ","
        "%" PRIu32 ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.generationtime,
        message.commithash,
        message.dirty

    );
}

int primary_tsaccellboard6libcanversioninfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsaccellboard6libcanversioninfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "generationtime"
        ","
        "commithash"
        ","
        "dirty"

    );
}

int primary_tsacmainboardcurrentinfo_to_string(struct CanPrimaryTsacmainboardcurrentinfo message, char *buffer) {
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

        message.current,
        message.power

    );
}

int primary_tsacmainboardcurrentinfo_to_string_file(struct CanPrimaryTsacmainboardcurrentinfo message, FILE *buffer) {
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

        message.current,
        message.power

    );
}

int primary_tsacmainboardcurrentinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "current"
        ","
        "power"

    );
}

int primary_tsacmainboardcurrentinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "current"
        ","
        "power"

    );
}

int primary_tsacmainboardvoltageinfo_to_string(struct CanPrimaryTsacmainboardvoltageinfo message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.ts,
        message.total,
        message.cellsum,
        message.average,
        message.min,
        message.max

    );
}

int primary_tsacmainboardvoltageinfo_to_string_file(struct CanPrimaryTsacmainboardvoltageinfo message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.ts,
        message.total,
        message.cellsum,
        message.average,
        message.min,
        message.max

    );
}

int primary_tsacmainboardvoltageinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "ts"
        ","
        "total"
        ","
        "cellsum"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int primary_tsacmainboardvoltageinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "ts"
        ","
        "total"
        ","
        "cellsum"
        ","
        "average"
        ","
        "min"
        ","
        "max"

    );
}

int primary_tsaccellboard1voltage_to_string(struct CanPrimaryTsaccellboard1voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard1voltage_to_string_file(struct CanPrimaryTsaccellboard1voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard1voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard1voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard2voltage_to_string(struct CanPrimaryTsaccellboard2voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard2voltage_to_string_file(struct CanPrimaryTsaccellboard2voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard2voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard2voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard3voltage_to_string(struct CanPrimaryTsaccellboard3voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard3voltage_to_string_file(struct CanPrimaryTsaccellboard3voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard3voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard3voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard4voltage_to_string(struct CanPrimaryTsaccellboard4voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard4voltage_to_string_file(struct CanPrimaryTsaccellboard4voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard4voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard4voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard5voltage_to_string(struct CanPrimaryTsaccellboard5voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard5voltage_to_string_file(struct CanPrimaryTsaccellboard5voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard5voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard5voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard6voltage_to_string(struct CanPrimaryTsaccellboard6voltage message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24);
}

int primary_tsaccellboard6voltage_to_string_file(struct CanPrimaryTsaccellboard6voltage message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_0.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_1.cell11,
        (message.group_payload).mux_1.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_2.cell16,
        (message.group_payload).mux_2.cell17,
        (message.group_payload).mux_2.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_3.cell21,
        (message.group_payload).mux_3.cell22,
        (message.group_payload).mux_3.cell23,
        (message.group_payload).mux_3.cell24

    );
}

int primary_tsaccellboard6voltage_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard6voltage_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsacmainboardtemperatureinfo_to_string(struct CanPrimaryTsacmainboardtemperatureinfo message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average,
        message.precharge,
        message.linearregulator

    );
}

int primary_tsacmainboardtemperatureinfo_to_string_file(struct CanPrimaryTsacmainboardtemperatureinfo message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.min,
        message.max,
        message.average,
        message.precharge,
        message.linearregulator

    );
}

int primary_tsacmainboardtemperatureinfo_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"
        ","
        "precharge"
        ","
        "linearregulator"

    );
}

int primary_tsacmainboardtemperatureinfo_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "min"
        ","
        "max"
        ","
        "average"
        ","
        "precharge"
        ","
        "linearregulator"

    );
}

int primary_tsaccellboard1temperature_to_string(struct CanPrimaryTsaccellboard1temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard1temperature_to_string_file(struct CanPrimaryTsaccellboard1temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard1temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard1temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard2temperature_to_string(struct CanPrimaryTsaccellboard2temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard2temperature_to_string_file(struct CanPrimaryTsaccellboard2temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard2temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard2temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard3temperature_to_string(struct CanPrimaryTsaccellboard3temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard3temperature_to_string_file(struct CanPrimaryTsaccellboard3temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard3temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard3temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard4temperature_to_string(struct CanPrimaryTsaccellboard4temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard4temperature_to_string_file(struct CanPrimaryTsaccellboard4temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard4temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard4temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard5temperature_to_string(struct CanPrimaryTsaccellboard5temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard5temperature_to_string_file(struct CanPrimaryTsaccellboard5temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard5temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard5temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard6temperature_to_string(struct CanPrimaryTsaccellboard6temperature message, char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48);
}

int primary_tsaccellboard6temperature_to_string_file(struct CanPrimaryTsaccellboard6temperature message, FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "%" PRIu64 ","
#endif // LIBCAN_TIMESTAMP
        "%" PRIu8 ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.group,
        (message.group_payload).mux_0.cell1,
        (message.group_payload).mux_0.cell2,
        (message.group_payload).mux_0.cell3,
        (message.group_payload).mux_0.cell4,
        (message.group_payload).mux_0.cell5,
        (message.group_payload).mux_1.cell6,
        (message.group_payload).mux_1.cell7,
        (message.group_payload).mux_1.cell8,
        (message.group_payload).mux_1.cell9,
        (message.group_payload).mux_1.cell10,
        (message.group_payload).mux_2.cell11,
        (message.group_payload).mux_2.cell12,
        (message.group_payload).mux_2.cell13,
        (message.group_payload).mux_2.cell14,
        (message.group_payload).mux_2.cell15,
        (message.group_payload).mux_3.cell16,
        (message.group_payload).mux_3.cell17,
        (message.group_payload).mux_3.cell18,
        (message.group_payload).mux_3.cell19,
        (message.group_payload).mux_3.cell20,
        (message.group_payload).mux_4.cell21,
        (message.group_payload).mux_4.cell22,
        (message.group_payload).mux_4.cell23,
        (message.group_payload).mux_4.cell24,
        (message.group_payload).mux_4.cell25,
        (message.group_payload).mux_5.cell26,
        (message.group_payload).mux_5.cell27,
        (message.group_payload).mux_5.cell28,
        (message.group_payload).mux_5.cell29,
        (message.group_payload).mux_5.cell30,
        (message.group_payload).mux_6.cell31,
        (message.group_payload).mux_6.cell32,
        (message.group_payload).mux_6.cell33,
        (message.group_payload).mux_6.cell34,
        (message.group_payload).mux_6.cell35,
        (message.group_payload).mux_7.cell36,
        (message.group_payload).mux_7.cell37,
        (message.group_payload).mux_7.cell38,
        (message.group_payload).mux_7.cell39,
        (message.group_payload).mux_7.cell40,
        (message.group_payload).mux_8.cell41,
        (message.group_payload).mux_8.cell42,
        (message.group_payload).mux_8.cell43,
        (message.group_payload).mux_8.cell44,
        (message.group_payload).mux_8.cell45,
        (message.group_payload).mux_9.cell46,
        (message.group_payload).mux_9.cell47,
        (message.group_payload).mux_9.cell48

    );
}

int primary_tsaccellboard6temperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsaccellboard6temperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"
        ","
        "cell25"
        ","
        "cell26"
        ","
        "cell27"
        ","
        "cell28"
        ","
        "cell29"
        ","
        "cell30"
        ","
        "cell31"
        ","
        "cell32"
        ","
        "cell33"
        ","
        "cell34"
        ","
        "cell35"
        ","
        "cell36"
        ","
        "cell37"
        ","
        "cell38"
        ","
        "cell39"
        ","
        "cell40"
        ","
        "cell41"
        ","
        "cell42"
        ","
        "cell43"
        ","
        "cell44"
        ","
        "cell45"
        ","
        "cell46"
        ","
        "cell47"
        ","
        "cell48"

    );
}

int primary_tsacmainboardcoolingtemperature1_to_string(struct CanPrimaryTsacmainboardcoolingtemperature1 message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inlet,
        message.outlet1,
        message.outlet2,
        message.outlet3

    );
}

int primary_tsacmainboardcoolingtemperature1_to_string_file(struct CanPrimaryTsacmainboardcoolingtemperature1 message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.inlet,
        message.outlet1,
        message.outlet2,
        message.outlet3

    );
}

int primary_tsacmainboardcoolingtemperature1_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inlet"
        ","
        "outlet1"
        ","
        "outlet2"
        ","
        "outlet3"

    );
}

int primary_tsacmainboardcoolingtemperature1_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "inlet"
        ","
        "outlet1"
        ","
        "outlet2"
        ","
        "outlet3"

    );
}

int primary_tsacmainboardcoolingtemperature2_to_string(struct CanPrimaryTsacmainboardcoolingtemperature2 message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.outlet4,
        message.outlet5,
        message.outlet6

    );
}

int primary_tsacmainboardcoolingtemperature2_to_string_file(struct CanPrimaryTsacmainboardcoolingtemperature2 message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.outlet4,
        message.outlet5,
        message.outlet6

    );
}

int primary_tsacmainboardcoolingtemperature2_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "outlet4"
        ","
        "outlet5"
        ","
        "outlet6"

    );
}

int primary_tsacmainboardcoolingtemperature2_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "outlet4"
        ","
        "outlet5"
        ","
        "outlet6"

    );
}

int primary_tsaccellboard1balancingtemperature_to_string(struct CanPrimaryTsaccellboard1balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard1balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard1balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard1balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard1balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard2balancingtemperature_to_string(struct CanPrimaryTsaccellboard2balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard2balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard2balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard2balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard2balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard3balancingtemperature_to_string(struct CanPrimaryTsaccellboard3balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard3balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard3balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard3balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard3balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard4balancingtemperature_to_string(struct CanPrimaryTsaccellboard4balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard4balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard4balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard4balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard4balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard5balancingtemperature_to_string(struct CanPrimaryTsaccellboard5balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard5balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard5balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard5balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard5balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard6balancingtemperature_to_string(struct CanPrimaryTsaccellboard6balancingtemperature message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard6balancingtemperature_to_string_file(struct CanPrimaryTsaccellboard6balancingtemperature message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.dischargeresistor1,
        message.dischargeresistor2,
        message.dischargeresistor3,
        message.dischargeresistor4,
        message.dischargeresistor5

    );
}

int primary_tsaccellboard6balancingtemperature_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard6balancingtemperature_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "dischargeresistor1"
        ","
        "dischargeresistor2"
        ","
        "dischargeresistor3"
        ","
        "dischargeresistor4"
        ","
        "dischargeresistor5"

    );
}

int primary_tsaccellboard1balancing_to_string(struct CanPrimaryTsaccellboard1balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard1balancing_to_string_file(struct CanPrimaryTsaccellboard1balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard1balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard1balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard2balancing_to_string(struct CanPrimaryTsaccellboard2balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard2balancing_to_string_file(struct CanPrimaryTsaccellboard2balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard2balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard2balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard3balancing_to_string(struct CanPrimaryTsaccellboard3balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard3balancing_to_string_file(struct CanPrimaryTsaccellboard3balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard3balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard3balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard4balancing_to_string(struct CanPrimaryTsaccellboard4balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard4balancing_to_string_file(struct CanPrimaryTsaccellboard4balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard4balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard4balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard5balancing_to_string(struct CanPrimaryTsaccellboard5balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard5balancing_to_string_file(struct CanPrimaryTsaccellboard5balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard5balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard5balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard6balancing_to_string(struct CanPrimaryTsaccellboard6balancing message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard6balancing_to_string_file(struct CanPrimaryTsaccellboard6balancing message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cell1,
        message.cell2,
        message.cell3,
        message.cell4,
        message.cell5,
        message.cell6,
        message.cell7,
        message.cell8,
        message.cell9,
        message.cell10,
        message.cell11,
        message.cell12,
        message.cell13,
        message.cell14,
        message.cell15,
        message.cell16,
        message.cell17,
        message.cell18,
        message.cell19,
        message.cell20,
        message.cell21,
        message.cell22,
        message.cell23,
        message.cell24

    );
}

int primary_tsaccellboard6balancing_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsaccellboard6balancing_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cell1"
        ","
        "cell2"
        ","
        "cell3"
        ","
        "cell4"
        ","
        "cell5"
        ","
        "cell6"
        ","
        "cell7"
        ","
        "cell8"
        ","
        "cell9"
        ","
        "cell10"
        ","
        "cell11"
        ","
        "cell12"
        ","
        "cell13"
        ","
        "cell14"
        ","
        "cell15"
        ","
        "cell16"
        ","
        "cell17"
        ","
        "cell18"
        ","
        "cell19"
        ","
        "cell20"
        ","
        "cell21"
        ","
        "cell22"
        ","
        "cell23"
        ","
        "cell24"

    );
}

int primary_tsacmainboardimd_to_string(struct CanPrimaryTsacmainboardimd message, char *buffer) {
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
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status,
        message.frequency,
        message.dutycycle,
        message.ok

    );
}

int primary_tsacmainboardimd_to_string_file(struct CanPrimaryTsacmainboardimd message, FILE *buffer) {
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
        "%f"
        ""
        ","
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.status,
        message.frequency,
        message.dutycycle,
        message.ok

    );
}

int primary_tsacmainboardimd_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"
        ","
        "frequency"
        ","
        "dutycycle"
        ","
        "ok"

    );
}

int primary_tsacmainboardimd_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "status"
        ","
        "frequency"
        ","
        "dutycycle"
        ","
        "ok"

    );
}

int primary_tsacmainboardshutdown_to_string(struct CanPrimaryTsacmainboardshutdown message, char *buffer) {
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
        ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.interlocktsacvoltage,
        message.amsvoltage,
        message.imdstatus,
        message.imdvoltage,
        message.airnvoltage,
        message.airpvoltage,
        message.prechargevoltage

    );
}

int primary_tsacmainboardshutdown_to_string_file(struct CanPrimaryTsacmainboardshutdown message, FILE *buffer) {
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
        ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.interlocktsacvoltage,
        message.amsvoltage,
        message.imdstatus,
        message.imdvoltage,
        message.airnvoltage,
        message.airpvoltage,
        message.prechargevoltage

    );
}

int primary_tsacmainboardshutdown_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "interlocktsacvoltage"
        ","
        "amsvoltage"
        ","
        "imdstatus"
        ","
        "imdvoltage"
        ","
        "airnvoltage"
        ","
        "airpvoltage"
        ","
        "prechargevoltage"

    );
}

int primary_tsacmainboardshutdown_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "interlocktsacvoltage"
        ","
        "amsvoltage"
        ","
        "imdstatus"
        ","
        "imdvoltage"
        ","
        "airnvoltage"
        ","
        "airpvoltage"
        ","
        "prechargevoltage"

    );
}

int primary_tsacmainboardfeedback_to_string(struct CanPrimaryTsacmainboardfeedback message, char *buffer) {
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
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.airnopencom,
        message.prechargeopencom,
        message.airpopencom,
        message.airnopenmec,
        message.prechargeopenmec,
        message.airpopenmec,
        message.tslessthan60v,
        message.plausiblestatelatched,
        message.plausiblestatepersisted,
        message.plausiblestate,
        message.plausiblestaterc,
        message.bmsfaultcockpitled,
        message.imdfaultcockpitled,
        message.extfaultcockpitled,
        message.tsalgreen

    );
}

int primary_tsacmainboardfeedback_to_string_file(struct CanPrimaryTsacmainboardfeedback message, FILE *buffer) {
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
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%" PRIu8 ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.airnopencom,
        message.prechargeopencom,
        message.airpopencom,
        message.airnopenmec,
        message.prechargeopenmec,
        message.airpopenmec,
        message.tslessthan60v,
        message.plausiblestatelatched,
        message.plausiblestatepersisted,
        message.plausiblestate,
        message.plausiblestaterc,
        message.bmsfaultcockpitled,
        message.imdfaultcockpitled,
        message.extfaultcockpitled,
        message.tsalgreen

    );
}

int primary_tsacmainboardfeedback_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "airnopencom"
        ","
        "prechargeopencom"
        ","
        "airpopencom"
        ","
        "airnopenmec"
        ","
        "prechargeopenmec"
        ","
        "airpopenmec"
        ","
        "tslessthan60v"
        ","
        "plausiblestatelatched"
        ","
        "plausiblestatepersisted"
        ","
        "plausiblestate"
        ","
        "plausiblestaterc"
        ","
        "bmsfaultcockpitled"
        ","
        "imdfaultcockpitled"
        ","
        "extfaultcockpitled"
        ","
        "tsalgreen"

    );
}

int primary_tsacmainboardfeedback_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "airnopencom"
        ","
        "prechargeopencom"
        ","
        "airpopencom"
        ","
        "airnopenmec"
        ","
        "prechargeopenmec"
        ","
        "airpopenmec"
        ","
        "tslessthan60v"
        ","
        "plausiblestatelatched"
        ","
        "plausiblestatepersisted"
        ","
        "plausiblestate"
        ","
        "plausiblestaterc"
        ","
        "bmsfaultcockpitled"
        ","
        "imdfaultcockpitled"
        ","
        "extfaultcockpitled"
        ","
        "tsalgreen"

    );
}

int primary_tsacmainboardfeedbackshutdown_to_string(struct CanPrimaryTsacmainboardfeedbackshutdown message, char *buffer) {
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

        message.sdin,
        message.sdend

    );
}

int primary_tsacmainboardfeedbackshutdown_to_string_file(struct CanPrimaryTsacmainboardfeedbackshutdown message, FILE *buffer) {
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

        message.sdin,
        message.sdend

    );
}

int primary_tsacmainboardfeedbackshutdown_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "sdin"
        ","
        "sdend"

    );
}

int primary_tsacmainboardfeedbackshutdown_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "sdin"
        ","
        "sdend"

    );
}

int primary_tsacmainboarderror_to_string(struct CanPrimaryTsacmainboarderror message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.overcurrent,
        message.overpower,
        message.undervoltage,
        message.overvoltage,
        message.undertemperature,
        message.overtemperature,
        message.cancommunication,
        message.currentsensorcommunication,
        message.coolingundertemperature,
        message.coolingovertemperature,
        message.cellboard

    );
}

int primary_tsacmainboarderror_to_string_file(struct CanPrimaryTsacmainboarderror message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.post,
        message.overcurrent,
        message.overpower,
        message.undervoltage,
        message.overvoltage,
        message.undertemperature,
        message.overtemperature,
        message.cancommunication,
        message.currentsensorcommunication,
        message.coolingundertemperature,
        message.coolingovertemperature,
        message.cellboard

    );
}

int primary_tsacmainboarderror_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "overcurrent"
        ","
        "overpower"
        ","
        "undervoltage"
        ","
        "overvoltage"
        ","
        "undertemperature"
        ","
        "overtemperature"
        ","
        "cancommunication"
        ","
        "currentsensorcommunication"
        ","
        "coolingundertemperature"
        ","
        "coolingovertemperature"
        ","
        "cellboard"

    );
}

int primary_tsacmainboarderror_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "post"
        ","
        "overcurrent"
        ","
        "overpower"
        ","
        "undervoltage"
        ","
        "overvoltage"
        ","
        "undertemperature"
        ","
        "overtemperature"
        ","
        "cancommunication"
        ","
        "currentsensorcommunication"
        ","
        "coolingundertemperature"
        ","
        "coolingovertemperature"
        ","
        "cellboard"

    );
}

int primary_tsaccellboarderrora_to_string(struct CanPrimaryTsaccellboarderrora message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard1post,
        message.cellboard1cellundervoltage,
        message.cellboard1cellovervoltage,
        message.cellboard1cellundertemperature,
        message.cellboard1cellovertemperature,
        message.cellboard1dischargeresistorundertemperature,
        message.cellboard1dischargeresistorovertemperature,
        message.cellboard1cancommunication,
        message.cellboard1flash,
        message.cellboard1bmsmonitorcommunication,
        message.cellboard1openwire1,
        message.cellboard1openwire2,
        message.cellboard1openwire3,
        message.cellboard1openwire4,
        message.cellboard1openwire5,
        message.cellboard1openwire6,
        message.cellboard1openwire7,
        message.cellboard1openwire8,
        message.cellboard1openwire9,
        message.cellboard1openwire10,
        message.cellboard1openwire11,
        message.cellboard1openwire12,
        message.cellboard1openwire13,
        message.cellboard2post,
        message.cellboard2cellundervoltage,
        message.cellboard2cellovervoltage,
        message.cellboard2cellundertemperature,
        message.cellboard2cellovertemperature,
        message.cellboard2dischargeresistorundertemperature,
        message.cellboard2dischargeresistorovertemperature,
        message.cellboard2cancommunication,
        message.cellboard2flash,
        message.cellboard2bmsmonitorcommunication,
        message.cellboard2openwire1,
        message.cellboard2openwire2,
        message.cellboard2openwire3,
        message.cellboard2openwire4,
        message.cellboard2openwire5,
        message.cellboard2openwire6,
        message.cellboard2openwire7,
        message.cellboard2openwire8,
        message.cellboard2openwire9,
        message.cellboard2openwire10,
        message.cellboard2openwire11,
        message.cellboard2openwire12,
        message.cellboard2openwire13

    );
}

int primary_tsaccellboarderrora_to_string_file(struct CanPrimaryTsaccellboarderrora message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard1post,
        message.cellboard1cellundervoltage,
        message.cellboard1cellovervoltage,
        message.cellboard1cellundertemperature,
        message.cellboard1cellovertemperature,
        message.cellboard1dischargeresistorundertemperature,
        message.cellboard1dischargeresistorovertemperature,
        message.cellboard1cancommunication,
        message.cellboard1flash,
        message.cellboard1bmsmonitorcommunication,
        message.cellboard1openwire1,
        message.cellboard1openwire2,
        message.cellboard1openwire3,
        message.cellboard1openwire4,
        message.cellboard1openwire5,
        message.cellboard1openwire6,
        message.cellboard1openwire7,
        message.cellboard1openwire8,
        message.cellboard1openwire9,
        message.cellboard1openwire10,
        message.cellboard1openwire11,
        message.cellboard1openwire12,
        message.cellboard1openwire13,
        message.cellboard2post,
        message.cellboard2cellundervoltage,
        message.cellboard2cellovervoltage,
        message.cellboard2cellundertemperature,
        message.cellboard2cellovertemperature,
        message.cellboard2dischargeresistorundertemperature,
        message.cellboard2dischargeresistorovertemperature,
        message.cellboard2cancommunication,
        message.cellboard2flash,
        message.cellboard2bmsmonitorcommunication,
        message.cellboard2openwire1,
        message.cellboard2openwire2,
        message.cellboard2openwire3,
        message.cellboard2openwire4,
        message.cellboard2openwire5,
        message.cellboard2openwire6,
        message.cellboard2openwire7,
        message.cellboard2openwire8,
        message.cellboard2openwire9,
        message.cellboard2openwire10,
        message.cellboard2openwire11,
        message.cellboard2openwire12,
        message.cellboard2openwire13

    );
}

int primary_tsaccellboarderrora_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard1post"
        ","
        "cellboard1cellundervoltage"
        ","
        "cellboard1cellovervoltage"
        ","
        "cellboard1cellundertemperature"
        ","
        "cellboard1cellovertemperature"
        ","
        "cellboard1dischargeresistorundertemperature"
        ","
        "cellboard1dischargeresistorovertemperature"
        ","
        "cellboard1cancommunication"
        ","
        "cellboard1flash"
        ","
        "cellboard1bmsmonitorcommunication"
        ","
        "cellboard1openwire1"
        ","
        "cellboard1openwire2"
        ","
        "cellboard1openwire3"
        ","
        "cellboard1openwire4"
        ","
        "cellboard1openwire5"
        ","
        "cellboard1openwire6"
        ","
        "cellboard1openwire7"
        ","
        "cellboard1openwire8"
        ","
        "cellboard1openwire9"
        ","
        "cellboard1openwire10"
        ","
        "cellboard1openwire11"
        ","
        "cellboard1openwire12"
        ","
        "cellboard1openwire13"
        ","
        "cellboard2post"
        ","
        "cellboard2cellundervoltage"
        ","
        "cellboard2cellovervoltage"
        ","
        "cellboard2cellundertemperature"
        ","
        "cellboard2cellovertemperature"
        ","
        "cellboard2dischargeresistorundertemperature"
        ","
        "cellboard2dischargeresistorovertemperature"
        ","
        "cellboard2cancommunication"
        ","
        "cellboard2flash"
        ","
        "cellboard2bmsmonitorcommunication"
        ","
        "cellboard2openwire1"
        ","
        "cellboard2openwire2"
        ","
        "cellboard2openwire3"
        ","
        "cellboard2openwire4"
        ","
        "cellboard2openwire5"
        ","
        "cellboard2openwire6"
        ","
        "cellboard2openwire7"
        ","
        "cellboard2openwire8"
        ","
        "cellboard2openwire9"
        ","
        "cellboard2openwire10"
        ","
        "cellboard2openwire11"
        ","
        "cellboard2openwire12"
        ","
        "cellboard2openwire13"

    );
}

int primary_tsaccellboarderrora_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard1post"
        ","
        "cellboard1cellundervoltage"
        ","
        "cellboard1cellovervoltage"
        ","
        "cellboard1cellundertemperature"
        ","
        "cellboard1cellovertemperature"
        ","
        "cellboard1dischargeresistorundertemperature"
        ","
        "cellboard1dischargeresistorovertemperature"
        ","
        "cellboard1cancommunication"
        ","
        "cellboard1flash"
        ","
        "cellboard1bmsmonitorcommunication"
        ","
        "cellboard1openwire1"
        ","
        "cellboard1openwire2"
        ","
        "cellboard1openwire3"
        ","
        "cellboard1openwire4"
        ","
        "cellboard1openwire5"
        ","
        "cellboard1openwire6"
        ","
        "cellboard1openwire7"
        ","
        "cellboard1openwire8"
        ","
        "cellboard1openwire9"
        ","
        "cellboard1openwire10"
        ","
        "cellboard1openwire11"
        ","
        "cellboard1openwire12"
        ","
        "cellboard1openwire13"
        ","
        "cellboard2post"
        ","
        "cellboard2cellundervoltage"
        ","
        "cellboard2cellovervoltage"
        ","
        "cellboard2cellundertemperature"
        ","
        "cellboard2cellovertemperature"
        ","
        "cellboard2dischargeresistorundertemperature"
        ","
        "cellboard2dischargeresistorovertemperature"
        ","
        "cellboard2cancommunication"
        ","
        "cellboard2flash"
        ","
        "cellboard2bmsmonitorcommunication"
        ","
        "cellboard2openwire1"
        ","
        "cellboard2openwire2"
        ","
        "cellboard2openwire3"
        ","
        "cellboard2openwire4"
        ","
        "cellboard2openwire5"
        ","
        "cellboard2openwire6"
        ","
        "cellboard2openwire7"
        ","
        "cellboard2openwire8"
        ","
        "cellboard2openwire9"
        ","
        "cellboard2openwire10"
        ","
        "cellboard2openwire11"
        ","
        "cellboard2openwire12"
        ","
        "cellboard2openwire13"

    );
}

int primary_tsaccellboarderrorb_to_string(struct CanPrimaryTsaccellboarderrorb message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard3post,
        message.cellboard3cellundervoltage,
        message.cellboard3cellovervoltage,
        message.cellboard3cellundertemperature,
        message.cellboard3cellovertemperature,
        message.cellboard3dischargeresistorundertemperature,
        message.cellboard3dischargeresistorovertemperature,
        message.cellboard3cancommunication,
        message.cellboard3flash,
        message.cellboard3bmsmonitorcommunication,
        message.cellboard3openwire1,
        message.cellboard3openwire2,
        message.cellboard3openwire3,
        message.cellboard3openwire4,
        message.cellboard3openwire5,
        message.cellboard3openwire6,
        message.cellboard3openwire7,
        message.cellboard3openwire8,
        message.cellboard3openwire9,
        message.cellboard3openwire10,
        message.cellboard3openwire11,
        message.cellboard3openwire12,
        message.cellboard3openwire13,
        message.cellboard4post,
        message.cellboard4cellundervoltage,
        message.cellboard4cellovervoltage,
        message.cellboard4cellundertemperature,
        message.cellboard4cellovertemperature,
        message.cellboard4dischargeresistorundertemperature,
        message.cellboard4dischargeresistorovertemperature,
        message.cellboard4cancommunication,
        message.cellboard4flash,
        message.cellboard4bmsmonitorcommunication,
        message.cellboard4openwire1,
        message.cellboard4openwire2,
        message.cellboard4openwire3,
        message.cellboard4openwire4,
        message.cellboard4openwire5,
        message.cellboard4openwire6,
        message.cellboard4openwire7,
        message.cellboard4openwire8,
        message.cellboard4openwire9,
        message.cellboard4openwire10,
        message.cellboard4openwire11,
        message.cellboard4openwire12,
        message.cellboard4openwire13

    );
}

int primary_tsaccellboarderrorb_to_string_file(struct CanPrimaryTsaccellboarderrorb message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard3post,
        message.cellboard3cellundervoltage,
        message.cellboard3cellovervoltage,
        message.cellboard3cellundertemperature,
        message.cellboard3cellovertemperature,
        message.cellboard3dischargeresistorundertemperature,
        message.cellboard3dischargeresistorovertemperature,
        message.cellboard3cancommunication,
        message.cellboard3flash,
        message.cellboard3bmsmonitorcommunication,
        message.cellboard3openwire1,
        message.cellboard3openwire2,
        message.cellboard3openwire3,
        message.cellboard3openwire4,
        message.cellboard3openwire5,
        message.cellboard3openwire6,
        message.cellboard3openwire7,
        message.cellboard3openwire8,
        message.cellboard3openwire9,
        message.cellboard3openwire10,
        message.cellboard3openwire11,
        message.cellboard3openwire12,
        message.cellboard3openwire13,
        message.cellboard4post,
        message.cellboard4cellundervoltage,
        message.cellboard4cellovervoltage,
        message.cellboard4cellundertemperature,
        message.cellboard4cellovertemperature,
        message.cellboard4dischargeresistorundertemperature,
        message.cellboard4dischargeresistorovertemperature,
        message.cellboard4cancommunication,
        message.cellboard4flash,
        message.cellboard4bmsmonitorcommunication,
        message.cellboard4openwire1,
        message.cellboard4openwire2,
        message.cellboard4openwire3,
        message.cellboard4openwire4,
        message.cellboard4openwire5,
        message.cellboard4openwire6,
        message.cellboard4openwire7,
        message.cellboard4openwire8,
        message.cellboard4openwire9,
        message.cellboard4openwire10,
        message.cellboard4openwire11,
        message.cellboard4openwire12,
        message.cellboard4openwire13

    );
}

int primary_tsaccellboarderrorb_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard3post"
        ","
        "cellboard3cellundervoltage"
        ","
        "cellboard3cellovervoltage"
        ","
        "cellboard3cellundertemperature"
        ","
        "cellboard3cellovertemperature"
        ","
        "cellboard3dischargeresistorundertemperature"
        ","
        "cellboard3dischargeresistorovertemperature"
        ","
        "cellboard3cancommunication"
        ","
        "cellboard3flash"
        ","
        "cellboard3bmsmonitorcommunication"
        ","
        "cellboard3openwire1"
        ","
        "cellboard3openwire2"
        ","
        "cellboard3openwire3"
        ","
        "cellboard3openwire4"
        ","
        "cellboard3openwire5"
        ","
        "cellboard3openwire6"
        ","
        "cellboard3openwire7"
        ","
        "cellboard3openwire8"
        ","
        "cellboard3openwire9"
        ","
        "cellboard3openwire10"
        ","
        "cellboard3openwire11"
        ","
        "cellboard3openwire12"
        ","
        "cellboard3openwire13"
        ","
        "cellboard4post"
        ","
        "cellboard4cellundervoltage"
        ","
        "cellboard4cellovervoltage"
        ","
        "cellboard4cellundertemperature"
        ","
        "cellboard4cellovertemperature"
        ","
        "cellboard4dischargeresistorundertemperature"
        ","
        "cellboard4dischargeresistorovertemperature"
        ","
        "cellboard4cancommunication"
        ","
        "cellboard4flash"
        ","
        "cellboard4bmsmonitorcommunication"
        ","
        "cellboard4openwire1"
        ","
        "cellboard4openwire2"
        ","
        "cellboard4openwire3"
        ","
        "cellboard4openwire4"
        ","
        "cellboard4openwire5"
        ","
        "cellboard4openwire6"
        ","
        "cellboard4openwire7"
        ","
        "cellboard4openwire8"
        ","
        "cellboard4openwire9"
        ","
        "cellboard4openwire10"
        ","
        "cellboard4openwire11"
        ","
        "cellboard4openwire12"
        ","
        "cellboard4openwire13"

    );
}

int primary_tsaccellboarderrorb_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard3post"
        ","
        "cellboard3cellundervoltage"
        ","
        "cellboard3cellovervoltage"
        ","
        "cellboard3cellundertemperature"
        ","
        "cellboard3cellovertemperature"
        ","
        "cellboard3dischargeresistorundertemperature"
        ","
        "cellboard3dischargeresistorovertemperature"
        ","
        "cellboard3cancommunication"
        ","
        "cellboard3flash"
        ","
        "cellboard3bmsmonitorcommunication"
        ","
        "cellboard3openwire1"
        ","
        "cellboard3openwire2"
        ","
        "cellboard3openwire3"
        ","
        "cellboard3openwire4"
        ","
        "cellboard3openwire5"
        ","
        "cellboard3openwire6"
        ","
        "cellboard3openwire7"
        ","
        "cellboard3openwire8"
        ","
        "cellboard3openwire9"
        ","
        "cellboard3openwire10"
        ","
        "cellboard3openwire11"
        ","
        "cellboard3openwire12"
        ","
        "cellboard3openwire13"
        ","
        "cellboard4post"
        ","
        "cellboard4cellundervoltage"
        ","
        "cellboard4cellovervoltage"
        ","
        "cellboard4cellundertemperature"
        ","
        "cellboard4cellovertemperature"
        ","
        "cellboard4dischargeresistorundertemperature"
        ","
        "cellboard4dischargeresistorovertemperature"
        ","
        "cellboard4cancommunication"
        ","
        "cellboard4flash"
        ","
        "cellboard4bmsmonitorcommunication"
        ","
        "cellboard4openwire1"
        ","
        "cellboard4openwire2"
        ","
        "cellboard4openwire3"
        ","
        "cellboard4openwire4"
        ","
        "cellboard4openwire5"
        ","
        "cellboard4openwire6"
        ","
        "cellboard4openwire7"
        ","
        "cellboard4openwire8"
        ","
        "cellboard4openwire9"
        ","
        "cellboard4openwire10"
        ","
        "cellboard4openwire11"
        ","
        "cellboard4openwire12"
        ","
        "cellboard4openwire13"

    );
}

int primary_tsaccellboarderrorc_to_string(struct CanPrimaryTsaccellboarderrorc message, char *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard5post,
        message.cellboard5cellundervoltage,
        message.cellboard5cellovervoltage,
        message.cellboard5cellundertemperature,
        message.cellboard5cellovertemperature,
        message.cellboard5dischargeresistorundertemperature,
        message.cellboard5dischargeresistorovertemperature,
        message.cellboard5cancommunication,
        message.cellboard5flash,
        message.cellboard5bmsmonitorcommunication,
        message.cellboard5openwire1,
        message.cellboard5openwire2,
        message.cellboard5openwire3,
        message.cellboard5openwire4,
        message.cellboard5openwire5,
        message.cellboard5openwire6,
        message.cellboard5openwire7,
        message.cellboard5openwire8,
        message.cellboard5openwire9,
        message.cellboard5openwire10,
        message.cellboard5openwire11,
        message.cellboard5openwire12,
        message.cellboard5openwire13,
        message.cellboard6post,
        message.cellboard6cellundervoltage,
        message.cellboard6cellovervoltage,
        message.cellboard6cellundertemperature,
        message.cellboard6cellovertemperature,
        message.cellboard6dischargeresistorundertemperature,
        message.cellboard6dischargeresistorovertemperature,
        message.cellboard6cancommunication,
        message.cellboard6flash,
        message.cellboard6bmsmonitorcommunication,
        message.cellboard6openwire1,
        message.cellboard6openwire2,
        message.cellboard6openwire3,
        message.cellboard6openwire4,
        message.cellboard6openwire5,
        message.cellboard6openwire6,
        message.cellboard6openwire7,
        message.cellboard6openwire8,
        message.cellboard6openwire9,
        message.cellboard6openwire10,
        message.cellboard6openwire11,
        message.cellboard6openwire12,
        message.cellboard6openwire13

    );
}

int primary_tsaccellboarderrorc_to_string_file(struct CanPrimaryTsaccellboarderrorc message, FILE *buffer) {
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
        "%" PRIu8 "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.cellboard5post,
        message.cellboard5cellundervoltage,
        message.cellboard5cellovervoltage,
        message.cellboard5cellundertemperature,
        message.cellboard5cellovertemperature,
        message.cellboard5dischargeresistorundertemperature,
        message.cellboard5dischargeresistorovertemperature,
        message.cellboard5cancommunication,
        message.cellboard5flash,
        message.cellboard5bmsmonitorcommunication,
        message.cellboard5openwire1,
        message.cellboard5openwire2,
        message.cellboard5openwire3,
        message.cellboard5openwire4,
        message.cellboard5openwire5,
        message.cellboard5openwire6,
        message.cellboard5openwire7,
        message.cellboard5openwire8,
        message.cellboard5openwire9,
        message.cellboard5openwire10,
        message.cellboard5openwire11,
        message.cellboard5openwire12,
        message.cellboard5openwire13,
        message.cellboard6post,
        message.cellboard6cellundervoltage,
        message.cellboard6cellovervoltage,
        message.cellboard6cellundertemperature,
        message.cellboard6cellovertemperature,
        message.cellboard6dischargeresistorundertemperature,
        message.cellboard6dischargeresistorovertemperature,
        message.cellboard6cancommunication,
        message.cellboard6flash,
        message.cellboard6bmsmonitorcommunication,
        message.cellboard6openwire1,
        message.cellboard6openwire2,
        message.cellboard6openwire3,
        message.cellboard6openwire4,
        message.cellboard6openwire5,
        message.cellboard6openwire6,
        message.cellboard6openwire7,
        message.cellboard6openwire8,
        message.cellboard6openwire9,
        message.cellboard6openwire10,
        message.cellboard6openwire11,
        message.cellboard6openwire12,
        message.cellboard6openwire13

    );
}

int primary_tsaccellboarderrorc_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard5post"
        ","
        "cellboard5cellundervoltage"
        ","
        "cellboard5cellovervoltage"
        ","
        "cellboard5cellundertemperature"
        ","
        "cellboard5cellovertemperature"
        ","
        "cellboard5dischargeresistorundertemperature"
        ","
        "cellboard5dischargeresistorovertemperature"
        ","
        "cellboard5cancommunication"
        ","
        "cellboard5flash"
        ","
        "cellboard5bmsmonitorcommunication"
        ","
        "cellboard5openwire1"
        ","
        "cellboard5openwire2"
        ","
        "cellboard5openwire3"
        ","
        "cellboard5openwire4"
        ","
        "cellboard5openwire5"
        ","
        "cellboard5openwire6"
        ","
        "cellboard5openwire7"
        ","
        "cellboard5openwire8"
        ","
        "cellboard5openwire9"
        ","
        "cellboard5openwire10"
        ","
        "cellboard5openwire11"
        ","
        "cellboard5openwire12"
        ","
        "cellboard5openwire13"
        ","
        "cellboard6post"
        ","
        "cellboard6cellundervoltage"
        ","
        "cellboard6cellovervoltage"
        ","
        "cellboard6cellundertemperature"
        ","
        "cellboard6cellovertemperature"
        ","
        "cellboard6dischargeresistorundertemperature"
        ","
        "cellboard6dischargeresistorovertemperature"
        ","
        "cellboard6cancommunication"
        ","
        "cellboard6flash"
        ","
        "cellboard6bmsmonitorcommunication"
        ","
        "cellboard6openwire1"
        ","
        "cellboard6openwire2"
        ","
        "cellboard6openwire3"
        ","
        "cellboard6openwire4"
        ","
        "cellboard6openwire5"
        ","
        "cellboard6openwire6"
        ","
        "cellboard6openwire7"
        ","
        "cellboard6openwire8"
        ","
        "cellboard6openwire9"
        ","
        "cellboard6openwire10"
        ","
        "cellboard6openwire11"
        ","
        "cellboard6openwire12"
        ","
        "cellboard6openwire13"

    );
}

int primary_tsaccellboarderrorc_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "cellboard5post"
        ","
        "cellboard5cellundervoltage"
        ","
        "cellboard5cellovervoltage"
        ","
        "cellboard5cellundertemperature"
        ","
        "cellboard5cellovertemperature"
        ","
        "cellboard5dischargeresistorundertemperature"
        ","
        "cellboard5dischargeresistorovertemperature"
        ","
        "cellboard5cancommunication"
        ","
        "cellboard5flash"
        ","
        "cellboard5bmsmonitorcommunication"
        ","
        "cellboard5openwire1"
        ","
        "cellboard5openwire2"
        ","
        "cellboard5openwire3"
        ","
        "cellboard5openwire4"
        ","
        "cellboard5openwire5"
        ","
        "cellboard5openwire6"
        ","
        "cellboard5openwire7"
        ","
        "cellboard5openwire8"
        ","
        "cellboard5openwire9"
        ","
        "cellboard5openwire10"
        ","
        "cellboard5openwire11"
        ","
        "cellboard5openwire12"
        ","
        "cellboard5openwire13"
        ","
        "cellboard6post"
        ","
        "cellboard6cellundervoltage"
        ","
        "cellboard6cellovervoltage"
        ","
        "cellboard6cellundertemperature"
        ","
        "cellboard6cellovertemperature"
        ","
        "cellboard6dischargeresistorundertemperature"
        ","
        "cellboard6dischargeresistorovertemperature"
        ","
        "cellboard6cancommunication"
        ","
        "cellboard6flash"
        ","
        "cellboard6bmsmonitorcommunication"
        ","
        "cellboard6openwire1"
        ","
        "cellboard6openwire2"
        ","
        "cellboard6openwire3"
        ","
        "cellboard6openwire4"
        ","
        "cellboard6openwire5"
        ","
        "cellboard6openwire6"
        ","
        "cellboard6openwire7"
        ","
        "cellboard6openwire8"
        ","
        "cellboard6openwire9"
        ","
        "cellboard6openwire10"
        ","
        "cellboard6openwire11"
        ","
        "cellboard6openwire12"
        ","
        "cellboard6openwire13"

    );
}

int primary_imuacceleration_to_string(struct CanPrimaryImuacceleration message, char *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.z,
        message.temperature

    );
}

int primary_imuacceleration_to_string_file(struct CanPrimaryImuacceleration message, FILE *buffer) {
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
        ""
        ","
        "%f"
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.z,
        message.temperature

    );
}

int primary_imuacceleration_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "z"
        ","
        "temperature"

    );
}

int primary_imuacceleration_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "z"
        ","
        "temperature"

    );
}

int primary_imuangularrate_to_string(struct CanPrimaryImuangularrate message, char *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.z

    );
}

int primary_imuangularrate_to_string_file(struct CanPrimaryImuangularrate message, FILE *buffer) {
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
        ""
        ","
        "%f"
        "",

#ifdef LIBCAN_TIMESTAMP
        message.timestamp,
#endif // LIBCAN_TIMESTAMP

        message.x,
        message.y,
        message.z

    );
}

int primary_imuangularrate_fields(char *buffer) {
    return sprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "z"

    );
}

int primary_imuangularrate_fields_file(FILE *buffer) {
    return fprintf(
        buffer,
        ""
#ifdef LIBCAN_TIMESTAMP
        "timestamp"
        ","
#endif // LIBCAN_TIMESTAMP

        "x"
        ","
        "y"
        ","
        "z"

    );
}

int primary_to_string_from_id(enum CanPrimaryMessageFrameId message_id, union CanPrimaryMessages *messages, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return primary_dasrearfsm_to_string(messages->dasrearfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return primary_dasrearversion_to_string(messages->dasrearversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return primary_dasrearversioninfo_to_string(messages->dasrearversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return primary_dasrearlibcanversion_to_string(messages->dasrearlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return primary_dasrearlibcanversioninfo_to_string(messages->dasrearlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return primary_tyretemperaturerear_to_string(messages->tyretemperaturerear, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return primary_suspensionrear_to_string(messages->suspensionrear, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return primary_pipofsm_to_string(messages->pipofsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return primary_pipoversion_to_string(messages->pipoversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return primary_pipoversioninfo_to_string(messages->pipoversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return primary_pipolibcanversion_to_string(messages->pipolibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return primary_pipolibcanversioninfo_to_string(messages->pipolibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return primary_powersupply_to_string(messages->powersupply, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return primary_linecurrentlowpower_to_string(messages->linecurrentlowpower, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return primary_linecurrenthighpower_to_string(messages->linecurrenthighpower, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return primary_linecurrenthighpoweras_to_string(messages->linecurrenthighpoweras, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return primary_piposhutdown_to_string(messages->piposhutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return primary_lvacfsm_to_string(messages->lvacfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return primary_lvacversion_to_string(messages->lvacversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return primary_lvacversioninfo_to_string(messages->lvacversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return primary_lvaclibcanversion_to_string(messages->lvaclibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return primary_lvaclibcanversioninfo_to_string(messages->lvaclibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return primary_lvacvoltageinfo_to_string(messages->lvacvoltageinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return primary_lvaccellvoltage_to_string(messages->lvaccellvoltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return primary_lvactemperatureinfo_to_string(messages->lvactemperatureinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return primary_lvactemperature_to_string(messages->lvactemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return primary_steeringwheelfsm_to_string(messages->steeringwheelfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return primary_steeringwheelversion_to_string(messages->steeringwheelversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return primary_steeringwheelversioninfo_to_string(messages->steeringwheelversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return primary_steeringwheellibcanversion_to_string(messages->steeringwheellibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return primary_steeringwheellibcanversioninfo_to_string(messages->steeringwheellibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return primary_controlmapsset_to_string(messages->controlmapsset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return primary_driveraction_to_string(messages->driveraction, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return primary_steeringwheelbuttonstatus_to_string(messages->steeringwheelbuttonstatus, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return primary_coolingfsm_to_string(messages->coolingfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return primary_coolingversion_to_string(messages->coolingversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return primary_coolingversioninfo_to_string(messages->coolingversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return primary_coolinglibcanversion_to_string(messages->coolinglibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return primary_coolinglibcanversioninfo_to_string(messages->coolinglibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return primary_coolingmotortemperature_to_string(messages->coolingmotortemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return primary_coolingcircuittemperature_to_string(messages->coolingcircuittemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return primary_coolingpowertemperature_to_string(messages->coolingpowertemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return primary_dasfrontfsm_to_string(messages->dasfrontfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return primary_dasfrontversion_to_string(messages->dasfrontversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return primary_dasfrontversioninfo_to_string(messages->dasfrontversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return primary_dasfrontlibcanversion_to_string(messages->dasfrontlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return primary_dasfrontlibcanversioninfo_to_string(messages->dasfrontlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return primary_tyretemperaturefront_to_string(messages->tyretemperaturefront, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return primary_suspensionfront_to_string(messages->suspensionfront, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return primary_dasshutdown_to_string(messages->dasshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return primary_ecufsm_to_string(messages->ecufsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return primary_ecuversion_to_string(messages->ecuversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return primary_ecuversioninfo_to_string(messages->ecuversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return primary_eculibcanversion_to_string(messages->eculibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return primary_eculibcanversioninfo_to_string(messages->eculibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return primary_bmsset_to_string(messages->bmsset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return primary_shutdownstate_to_string(messages->shutdownstate, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return primary_ptt_to_string(messages->ptt, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return primary_invertertemperature_to_string(messages->invertertemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return primary_motortemperature_to_string(messages->motortemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return primary_motortorque_to_string(messages->motortorque, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return primary_telemetryfsm_to_string(messages->telemetryfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return primary_telemetryversion_to_string(messages->telemetryversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return primary_telemetryversioninfo_to_string(messages->telemetryversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return primary_telemetrylibcanversion_to_string(messages->telemetrylibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return primary_telemetrylibcanversioninfo_to_string(messages->telemetrylibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return primary_estimatedvehicleposition_to_string(messages->estimatedvehicleposition, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return primary_estimatedvehiclevelocity_to_string(messages->estimatedvehiclevelocity, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return primary_currentlap_to_string(messages->currentlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return primary_bestlap_to_string(messages->bestlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return primary_lastlap_to_string(messages->lastlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return primary_laps_to_string(messages->laps, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return primary_curvilinearcoordinates_to_string(messages->curvilinearcoordinates, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return primary_raspberrybalancingset_to_string(messages->raspberrybalancingset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return primary_pedalsfsm_to_string(messages->pedalsfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return primary_pedalsversion_to_string(messages->pedalsversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return primary_pedalsversioninfo_to_string(messages->pedalsversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return primary_pedalslibcanversion_to_string(messages->pedalslibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return primary_pedalslibcanversioninfo_to_string(messages->pedalslibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return primary_pedalsthrottle_to_string(messages->pedalsthrottle, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return primary_pedalsbrake_to_string(messages->pedalsbrake, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return primary_brakesebs_to_string(messages->brakesebs, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return primary_tsacstatus_to_string(messages->tsacstatus, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return primary_tsacmainboardversion_to_string(messages->tsacmainboardversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return primary_tsacmainboardversioninfo_to_string(messages->tsacmainboardversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return primary_tsacmainboardlibcanversion_to_string(messages->tsacmainboardlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return primary_tsacmainboardlibcanversioninfo_to_string(messages->tsacmainboardlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return primary_tsaccellboard1version_to_string(messages->tsaccellboard1version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return primary_tsaccellboard1versioninfo_to_string(messages->tsaccellboard1versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return primary_tsaccellboard1libcanversion_to_string(messages->tsaccellboard1libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return primary_tsaccellboard1libcanversioninfo_to_string(messages->tsaccellboard1libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return primary_tsaccellboard2version_to_string(messages->tsaccellboard2version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return primary_tsaccellboard2versioninfo_to_string(messages->tsaccellboard2versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return primary_tsaccellboard2libcanversion_to_string(messages->tsaccellboard2libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return primary_tsaccellboard2libcanversioninfo_to_string(messages->tsaccellboard2libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return primary_tsaccellboard3version_to_string(messages->tsaccellboard3version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return primary_tsaccellboard3versioninfo_to_string(messages->tsaccellboard3versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return primary_tsaccellboard3libcanversion_to_string(messages->tsaccellboard3libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return primary_tsaccellboard3libcanversioninfo_to_string(messages->tsaccellboard3libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return primary_tsaccellboard4version_to_string(messages->tsaccellboard4version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return primary_tsaccellboard4versioninfo_to_string(messages->tsaccellboard4versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return primary_tsaccellboard4libcanversion_to_string(messages->tsaccellboard4libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return primary_tsaccellboard4libcanversioninfo_to_string(messages->tsaccellboard4libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return primary_tsaccellboard5version_to_string(messages->tsaccellboard5version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return primary_tsaccellboard5versioninfo_to_string(messages->tsaccellboard5versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return primary_tsaccellboard5libcanversion_to_string(messages->tsaccellboard5libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return primary_tsaccellboard5libcanversioninfo_to_string(messages->tsaccellboard5libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return primary_tsaccellboard6version_to_string(messages->tsaccellboard6version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return primary_tsaccellboard6versioninfo_to_string(messages->tsaccellboard6versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return primary_tsaccellboard6libcanversion_to_string(messages->tsaccellboard6libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return primary_tsaccellboard6libcanversioninfo_to_string(messages->tsaccellboard6libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return primary_tsacmainboardcurrentinfo_to_string(messages->tsacmainboardcurrentinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return primary_tsacmainboardvoltageinfo_to_string(messages->tsacmainboardvoltageinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return primary_tsaccellboard1voltage_to_string(messages->tsaccellboard1voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return primary_tsaccellboard2voltage_to_string(messages->tsaccellboard2voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return primary_tsaccellboard3voltage_to_string(messages->tsaccellboard3voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return primary_tsaccellboard4voltage_to_string(messages->tsaccellboard4voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return primary_tsaccellboard5voltage_to_string(messages->tsaccellboard5voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return primary_tsaccellboard6voltage_to_string(messages->tsaccellboard6voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return primary_tsacmainboardtemperatureinfo_to_string(messages->tsacmainboardtemperatureinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return primary_tsaccellboard1temperature_to_string(messages->tsaccellboard1temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return primary_tsaccellboard2temperature_to_string(messages->tsaccellboard2temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return primary_tsaccellboard3temperature_to_string(messages->tsaccellboard3temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return primary_tsaccellboard4temperature_to_string(messages->tsaccellboard4temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return primary_tsaccellboard5temperature_to_string(messages->tsaccellboard5temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return primary_tsaccellboard6temperature_to_string(messages->tsaccellboard6temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return primary_tsacmainboardcoolingtemperature1_to_string(messages->tsacmainboardcoolingtemperature1, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return primary_tsacmainboardcoolingtemperature2_to_string(messages->tsacmainboardcoolingtemperature2, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return primary_tsaccellboard1balancingtemperature_to_string(messages->tsaccellboard1balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return primary_tsaccellboard2balancingtemperature_to_string(messages->tsaccellboard2balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return primary_tsaccellboard3balancingtemperature_to_string(messages->tsaccellboard3balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return primary_tsaccellboard4balancingtemperature_to_string(messages->tsaccellboard4balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return primary_tsaccellboard5balancingtemperature_to_string(messages->tsaccellboard5balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return primary_tsaccellboard6balancingtemperature_to_string(messages->tsaccellboard6balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return primary_tsaccellboard1balancing_to_string(messages->tsaccellboard1balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return primary_tsaccellboard2balancing_to_string(messages->tsaccellboard2balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return primary_tsaccellboard3balancing_to_string(messages->tsaccellboard3balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return primary_tsaccellboard4balancing_to_string(messages->tsaccellboard4balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return primary_tsaccellboard5balancing_to_string(messages->tsaccellboard5balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return primary_tsaccellboard6balancing_to_string(messages->tsaccellboard6balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return primary_tsacmainboardimd_to_string(messages->tsacmainboardimd, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return primary_tsacmainboardshutdown_to_string(messages->tsacmainboardshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return primary_tsacmainboardfeedback_to_string(messages->tsacmainboardfeedback, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return primary_tsacmainboardfeedbackshutdown_to_string(messages->tsacmainboardfeedbackshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return primary_tsacmainboarderror_to_string(messages->tsacmainboarderror, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return primary_tsaccellboarderrora_to_string(messages->tsaccellboarderrora, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return primary_tsaccellboarderrorb_to_string(messages->tsaccellboarderrorb, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return primary_tsaccellboarderrorc_to_string(messages->tsaccellboarderrorc, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return primary_imuacceleration_to_string(messages->imuacceleration, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return primary_imuangularrate_to_string(messages->imuangularrate, buffer);
        default:
            break;
    }
    return -1;
}

int primary_to_string_file_from_id(enum CanPrimaryMessageFrameId message_id, union CanPrimaryMessages *messages, FILE *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return primary_dasrearfsm_to_string_file(messages->dasrearfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return primary_dasrearversion_to_string_file(messages->dasrearversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return primary_dasrearversioninfo_to_string_file(messages->dasrearversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return primary_dasrearlibcanversion_to_string_file(messages->dasrearlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return primary_dasrearlibcanversioninfo_to_string_file(messages->dasrearlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return primary_tyretemperaturerear_to_string_file(messages->tyretemperaturerear, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return primary_suspensionrear_to_string_file(messages->suspensionrear, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return primary_pipofsm_to_string_file(messages->pipofsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return primary_pipoversion_to_string_file(messages->pipoversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return primary_pipoversioninfo_to_string_file(messages->pipoversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return primary_pipolibcanversion_to_string_file(messages->pipolibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return primary_pipolibcanversioninfo_to_string_file(messages->pipolibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return primary_powersupply_to_string_file(messages->powersupply, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return primary_linecurrentlowpower_to_string_file(messages->linecurrentlowpower, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return primary_linecurrenthighpower_to_string_file(messages->linecurrenthighpower, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return primary_linecurrenthighpoweras_to_string_file(messages->linecurrenthighpoweras, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return primary_piposhutdown_to_string_file(messages->piposhutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return primary_lvacfsm_to_string_file(messages->lvacfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return primary_lvacversion_to_string_file(messages->lvacversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return primary_lvacversioninfo_to_string_file(messages->lvacversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return primary_lvaclibcanversion_to_string_file(messages->lvaclibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return primary_lvaclibcanversioninfo_to_string_file(messages->lvaclibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return primary_lvacvoltageinfo_to_string_file(messages->lvacvoltageinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return primary_lvaccellvoltage_to_string_file(messages->lvaccellvoltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return primary_lvactemperatureinfo_to_string_file(messages->lvactemperatureinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return primary_lvactemperature_to_string_file(messages->lvactemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return primary_steeringwheelfsm_to_string_file(messages->steeringwheelfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return primary_steeringwheelversion_to_string_file(messages->steeringwheelversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return primary_steeringwheelversioninfo_to_string_file(messages->steeringwheelversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return primary_steeringwheellibcanversion_to_string_file(messages->steeringwheellibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return primary_steeringwheellibcanversioninfo_to_string_file(messages->steeringwheellibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return primary_controlmapsset_to_string_file(messages->controlmapsset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return primary_driveraction_to_string_file(messages->driveraction, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return primary_steeringwheelbuttonstatus_to_string_file(messages->steeringwheelbuttonstatus, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return primary_coolingfsm_to_string_file(messages->coolingfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return primary_coolingversion_to_string_file(messages->coolingversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return primary_coolingversioninfo_to_string_file(messages->coolingversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return primary_coolinglibcanversion_to_string_file(messages->coolinglibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return primary_coolinglibcanversioninfo_to_string_file(messages->coolinglibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return primary_coolingmotortemperature_to_string_file(messages->coolingmotortemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return primary_coolingcircuittemperature_to_string_file(messages->coolingcircuittemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return primary_coolingpowertemperature_to_string_file(messages->coolingpowertemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return primary_dasfrontfsm_to_string_file(messages->dasfrontfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return primary_dasfrontversion_to_string_file(messages->dasfrontversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return primary_dasfrontversioninfo_to_string_file(messages->dasfrontversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return primary_dasfrontlibcanversion_to_string_file(messages->dasfrontlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return primary_dasfrontlibcanversioninfo_to_string_file(messages->dasfrontlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return primary_tyretemperaturefront_to_string_file(messages->tyretemperaturefront, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return primary_suspensionfront_to_string_file(messages->suspensionfront, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return primary_dasshutdown_to_string_file(messages->dasshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return primary_ecufsm_to_string_file(messages->ecufsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return primary_ecuversion_to_string_file(messages->ecuversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return primary_ecuversioninfo_to_string_file(messages->ecuversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return primary_eculibcanversion_to_string_file(messages->eculibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return primary_eculibcanversioninfo_to_string_file(messages->eculibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return primary_bmsset_to_string_file(messages->bmsset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return primary_shutdownstate_to_string_file(messages->shutdownstate, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return primary_ptt_to_string_file(messages->ptt, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return primary_invertertemperature_to_string_file(messages->invertertemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return primary_motortemperature_to_string_file(messages->motortemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return primary_motortorque_to_string_file(messages->motortorque, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return primary_telemetryfsm_to_string_file(messages->telemetryfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return primary_telemetryversion_to_string_file(messages->telemetryversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return primary_telemetryversioninfo_to_string_file(messages->telemetryversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return primary_telemetrylibcanversion_to_string_file(messages->telemetrylibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return primary_telemetrylibcanversioninfo_to_string_file(messages->telemetrylibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return primary_estimatedvehicleposition_to_string_file(messages->estimatedvehicleposition, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return primary_estimatedvehiclevelocity_to_string_file(messages->estimatedvehiclevelocity, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return primary_currentlap_to_string_file(messages->currentlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return primary_bestlap_to_string_file(messages->bestlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return primary_lastlap_to_string_file(messages->lastlap, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return primary_laps_to_string_file(messages->laps, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return primary_curvilinearcoordinates_to_string_file(messages->curvilinearcoordinates, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return primary_raspberrybalancingset_to_string_file(messages->raspberrybalancingset, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return primary_pedalsfsm_to_string_file(messages->pedalsfsm, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return primary_pedalsversion_to_string_file(messages->pedalsversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return primary_pedalsversioninfo_to_string_file(messages->pedalsversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return primary_pedalslibcanversion_to_string_file(messages->pedalslibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return primary_pedalslibcanversioninfo_to_string_file(messages->pedalslibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return primary_pedalsthrottle_to_string_file(messages->pedalsthrottle, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return primary_pedalsbrake_to_string_file(messages->pedalsbrake, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return primary_brakesebs_to_string_file(messages->brakesebs, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return primary_tsacstatus_to_string_file(messages->tsacstatus, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return primary_tsacmainboardversion_to_string_file(messages->tsacmainboardversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return primary_tsacmainboardversioninfo_to_string_file(messages->tsacmainboardversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return primary_tsacmainboardlibcanversion_to_string_file(messages->tsacmainboardlibcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return primary_tsacmainboardlibcanversioninfo_to_string_file(messages->tsacmainboardlibcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return primary_tsaccellboard1version_to_string_file(messages->tsaccellboard1version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return primary_tsaccellboard1versioninfo_to_string_file(messages->tsaccellboard1versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return primary_tsaccellboard1libcanversion_to_string_file(messages->tsaccellboard1libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return primary_tsaccellboard1libcanversioninfo_to_string_file(messages->tsaccellboard1libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return primary_tsaccellboard2version_to_string_file(messages->tsaccellboard2version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return primary_tsaccellboard2versioninfo_to_string_file(messages->tsaccellboard2versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return primary_tsaccellboard2libcanversion_to_string_file(messages->tsaccellboard2libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return primary_tsaccellboard2libcanversioninfo_to_string_file(messages->tsaccellboard2libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return primary_tsaccellboard3version_to_string_file(messages->tsaccellboard3version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return primary_tsaccellboard3versioninfo_to_string_file(messages->tsaccellboard3versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return primary_tsaccellboard3libcanversion_to_string_file(messages->tsaccellboard3libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return primary_tsaccellboard3libcanversioninfo_to_string_file(messages->tsaccellboard3libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return primary_tsaccellboard4version_to_string_file(messages->tsaccellboard4version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return primary_tsaccellboard4versioninfo_to_string_file(messages->tsaccellboard4versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return primary_tsaccellboard4libcanversion_to_string_file(messages->tsaccellboard4libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return primary_tsaccellboard4libcanversioninfo_to_string_file(messages->tsaccellboard4libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return primary_tsaccellboard5version_to_string_file(messages->tsaccellboard5version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return primary_tsaccellboard5versioninfo_to_string_file(messages->tsaccellboard5versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return primary_tsaccellboard5libcanversion_to_string_file(messages->tsaccellboard5libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return primary_tsaccellboard5libcanversioninfo_to_string_file(messages->tsaccellboard5libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return primary_tsaccellboard6version_to_string_file(messages->tsaccellboard6version, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return primary_tsaccellboard6versioninfo_to_string_file(messages->tsaccellboard6versioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return primary_tsaccellboard6libcanversion_to_string_file(messages->tsaccellboard6libcanversion, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return primary_tsaccellboard6libcanversioninfo_to_string_file(messages->tsaccellboard6libcanversioninfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return primary_tsacmainboardcurrentinfo_to_string_file(messages->tsacmainboardcurrentinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return primary_tsacmainboardvoltageinfo_to_string_file(messages->tsacmainboardvoltageinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return primary_tsaccellboard1voltage_to_string_file(messages->tsaccellboard1voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return primary_tsaccellboard2voltage_to_string_file(messages->tsaccellboard2voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return primary_tsaccellboard3voltage_to_string_file(messages->tsaccellboard3voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return primary_tsaccellboard4voltage_to_string_file(messages->tsaccellboard4voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return primary_tsaccellboard5voltage_to_string_file(messages->tsaccellboard5voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return primary_tsaccellboard6voltage_to_string_file(messages->tsaccellboard6voltage, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return primary_tsacmainboardtemperatureinfo_to_string_file(messages->tsacmainboardtemperatureinfo, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return primary_tsaccellboard1temperature_to_string_file(messages->tsaccellboard1temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return primary_tsaccellboard2temperature_to_string_file(messages->tsaccellboard2temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return primary_tsaccellboard3temperature_to_string_file(messages->tsaccellboard3temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return primary_tsaccellboard4temperature_to_string_file(messages->tsaccellboard4temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return primary_tsaccellboard5temperature_to_string_file(messages->tsaccellboard5temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return primary_tsaccellboard6temperature_to_string_file(messages->tsaccellboard6temperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return primary_tsacmainboardcoolingtemperature1_to_string_file(messages->tsacmainboardcoolingtemperature1, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return primary_tsacmainboardcoolingtemperature2_to_string_file(messages->tsacmainboardcoolingtemperature2, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return primary_tsaccellboard1balancingtemperature_to_string_file(messages->tsaccellboard1balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return primary_tsaccellboard2balancingtemperature_to_string_file(messages->tsaccellboard2balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return primary_tsaccellboard3balancingtemperature_to_string_file(messages->tsaccellboard3balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return primary_tsaccellboard4balancingtemperature_to_string_file(messages->tsaccellboard4balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return primary_tsaccellboard5balancingtemperature_to_string_file(messages->tsaccellboard5balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return primary_tsaccellboard6balancingtemperature_to_string_file(messages->tsaccellboard6balancingtemperature, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return primary_tsaccellboard1balancing_to_string_file(messages->tsaccellboard1balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return primary_tsaccellboard2balancing_to_string_file(messages->tsaccellboard2balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return primary_tsaccellboard3balancing_to_string_file(messages->tsaccellboard3balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return primary_tsaccellboard4balancing_to_string_file(messages->tsaccellboard4balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return primary_tsaccellboard5balancing_to_string_file(messages->tsaccellboard5balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return primary_tsaccellboard6balancing_to_string_file(messages->tsaccellboard6balancing, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return primary_tsacmainboardimd_to_string_file(messages->tsacmainboardimd, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return primary_tsacmainboardshutdown_to_string_file(messages->tsacmainboardshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return primary_tsacmainboardfeedback_to_string_file(messages->tsacmainboardfeedback, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return primary_tsacmainboardfeedbackshutdown_to_string_file(messages->tsacmainboardfeedbackshutdown, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return primary_tsacmainboarderror_to_string_file(messages->tsacmainboarderror, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return primary_tsaccellboarderrora_to_string_file(messages->tsaccellboarderrora, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return primary_tsaccellboarderrorb_to_string_file(messages->tsaccellboarderrorb, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return primary_tsaccellboarderrorc_to_string_file(messages->tsaccellboarderrorc, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return primary_imuacceleration_to_string_file(messages->imuacceleration, buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return primary_imuangularrate_to_string_file(messages->imuangularrate, buffer);
        default:
            break;
    }
    return -1;
}

int primary_fields_file_from_id(enum CanPrimaryMessageFrameId message_id, FILE *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return primary_dasrearfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return primary_dasrearversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return primary_dasrearversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return primary_dasrearlibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return primary_dasrearlibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return primary_tyretemperaturerear_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return primary_suspensionrear_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return primary_pipofsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return primary_pipoversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return primary_pipoversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return primary_pipolibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return primary_pipolibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return primary_powersupply_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return primary_linecurrentlowpower_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return primary_linecurrenthighpower_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return primary_linecurrenthighpoweras_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return primary_piposhutdown_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return primary_lvacfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return primary_lvacversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return primary_lvacversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return primary_lvaclibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return primary_lvaclibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return primary_lvacvoltageinfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return primary_lvaccellvoltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return primary_lvactemperatureinfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return primary_lvactemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return primary_steeringwheelfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return primary_steeringwheelversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return primary_steeringwheelversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return primary_steeringwheellibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return primary_steeringwheellibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return primary_controlmapsset_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return primary_driveraction_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return primary_steeringwheelbuttonstatus_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return primary_coolingfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return primary_coolingversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return primary_coolingversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return primary_coolinglibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return primary_coolinglibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return primary_coolingmotortemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return primary_coolingcircuittemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return primary_coolingpowertemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return primary_dasfrontfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return primary_dasfrontversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return primary_dasfrontversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return primary_dasfrontlibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return primary_dasfrontlibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return primary_tyretemperaturefront_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return primary_suspensionfront_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return primary_dasshutdown_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return primary_ecufsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return primary_ecuversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return primary_ecuversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return primary_eculibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return primary_eculibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return primary_bmsset_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return primary_shutdownstate_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return primary_ptt_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return primary_invertertemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return primary_motortemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return primary_motortorque_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return primary_telemetryfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return primary_telemetryversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return primary_telemetryversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return primary_telemetrylibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return primary_telemetrylibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return primary_estimatedvehicleposition_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return primary_estimatedvehiclevelocity_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return primary_currentlap_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return primary_bestlap_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return primary_lastlap_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return primary_laps_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return primary_curvilinearcoordinates_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return primary_raspberrybalancingset_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return primary_pedalsfsm_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return primary_pedalsversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return primary_pedalsversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return primary_pedalslibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return primary_pedalslibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return primary_pedalsthrottle_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return primary_pedalsbrake_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return primary_brakesebs_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return primary_tsacstatus_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return primary_tsacmainboardversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return primary_tsacmainboardversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return primary_tsacmainboardlibcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return primary_tsacmainboardlibcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return primary_tsaccellboard1version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return primary_tsaccellboard1versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return primary_tsaccellboard1libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return primary_tsaccellboard1libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return primary_tsaccellboard2version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return primary_tsaccellboard2versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return primary_tsaccellboard2libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return primary_tsaccellboard2libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return primary_tsaccellboard3version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return primary_tsaccellboard3versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return primary_tsaccellboard3libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return primary_tsaccellboard3libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return primary_tsaccellboard4version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return primary_tsaccellboard4versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return primary_tsaccellboard4libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return primary_tsaccellboard4libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return primary_tsaccellboard5version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return primary_tsaccellboard5versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return primary_tsaccellboard5libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return primary_tsaccellboard5libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return primary_tsaccellboard6version_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return primary_tsaccellboard6versioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return primary_tsaccellboard6libcanversion_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return primary_tsaccellboard6libcanversioninfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return primary_tsacmainboardcurrentinfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return primary_tsacmainboardvoltageinfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return primary_tsaccellboard1voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return primary_tsaccellboard2voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return primary_tsaccellboard3voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return primary_tsaccellboard4voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return primary_tsaccellboard5voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return primary_tsaccellboard6voltage_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return primary_tsacmainboardtemperatureinfo_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return primary_tsaccellboard1temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return primary_tsaccellboard2temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return primary_tsaccellboard3temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return primary_tsaccellboard4temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return primary_tsaccellboard5temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return primary_tsaccellboard6temperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return primary_tsacmainboardcoolingtemperature1_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return primary_tsacmainboardcoolingtemperature2_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return primary_tsaccellboard1balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return primary_tsaccellboard2balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return primary_tsaccellboard3balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return primary_tsaccellboard4balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return primary_tsaccellboard5balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return primary_tsaccellboard6balancingtemperature_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return primary_tsaccellboard1balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return primary_tsaccellboard2balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return primary_tsaccellboard3balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return primary_tsaccellboard4balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return primary_tsaccellboard5balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return primary_tsaccellboard6balancing_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return primary_tsacmainboardimd_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return primary_tsacmainboardshutdown_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return primary_tsacmainboardfeedback_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return primary_tsacmainboardfeedbackshutdown_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return primary_tsacmainboarderror_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return primary_tsaccellboarderrora_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return primary_tsaccellboarderrorb_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return primary_tsaccellboarderrorc_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return primary_imuacceleration_fields_file(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return primary_imuangularrate_fields_file(buffer);
        default:
            break;
    }
    return -1;
}

int primary_fields_from_id(enum CanPrimaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return primary_dasrearfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return primary_dasrearversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return primary_dasrearversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return primary_dasrearlibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return primary_dasrearlibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return primary_tyretemperaturerear_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return primary_suspensionrear_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return primary_pipofsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return primary_pipoversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return primary_pipoversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return primary_pipolibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return primary_pipolibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return primary_powersupply_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return primary_linecurrentlowpower_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return primary_linecurrenthighpower_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return primary_linecurrenthighpoweras_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return primary_piposhutdown_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return primary_lvacfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return primary_lvacversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return primary_lvacversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return primary_lvaclibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return primary_lvaclibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return primary_lvacvoltageinfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return primary_lvaccellvoltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return primary_lvactemperatureinfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return primary_lvactemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return primary_steeringwheelfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return primary_steeringwheelversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return primary_steeringwheelversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return primary_steeringwheellibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return primary_steeringwheellibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return primary_controlmapsset_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return primary_driveraction_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return primary_steeringwheelbuttonstatus_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return primary_coolingfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return primary_coolingversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return primary_coolingversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return primary_coolinglibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return primary_coolinglibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return primary_coolingmotortemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return primary_coolingcircuittemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return primary_coolingpowertemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return primary_dasfrontfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return primary_dasfrontversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return primary_dasfrontversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return primary_dasfrontlibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return primary_dasfrontlibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return primary_tyretemperaturefront_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return primary_suspensionfront_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return primary_dasshutdown_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return primary_ecufsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return primary_ecuversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return primary_ecuversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return primary_eculibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return primary_eculibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return primary_bmsset_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return primary_shutdownstate_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return primary_ptt_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return primary_invertertemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return primary_motortemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return primary_motortorque_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return primary_telemetryfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return primary_telemetryversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return primary_telemetryversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return primary_telemetrylibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return primary_telemetrylibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return primary_estimatedvehicleposition_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return primary_estimatedvehiclevelocity_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return primary_currentlap_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return primary_bestlap_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return primary_lastlap_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return primary_laps_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return primary_curvilinearcoordinates_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return primary_raspberrybalancingset_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return primary_pedalsfsm_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return primary_pedalsversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return primary_pedalsversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return primary_pedalslibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return primary_pedalslibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return primary_pedalsthrottle_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return primary_pedalsbrake_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return primary_brakesebs_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return primary_tsacstatus_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return primary_tsacmainboardversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return primary_tsacmainboardversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return primary_tsacmainboardlibcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return primary_tsacmainboardlibcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return primary_tsaccellboard1version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return primary_tsaccellboard1versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return primary_tsaccellboard1libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return primary_tsaccellboard1libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return primary_tsaccellboard2version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return primary_tsaccellboard2versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return primary_tsaccellboard2libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return primary_tsaccellboard2libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return primary_tsaccellboard3version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return primary_tsaccellboard3versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return primary_tsaccellboard3libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return primary_tsaccellboard3libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return primary_tsaccellboard4version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return primary_tsaccellboard4versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return primary_tsaccellboard4libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return primary_tsaccellboard4libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return primary_tsaccellboard5version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return primary_tsaccellboard5versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return primary_tsaccellboard5libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return primary_tsaccellboard5libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return primary_tsaccellboard6version_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return primary_tsaccellboard6versioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return primary_tsaccellboard6libcanversion_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return primary_tsaccellboard6libcanversioninfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return primary_tsacmainboardcurrentinfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return primary_tsacmainboardvoltageinfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return primary_tsaccellboard1voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return primary_tsaccellboard2voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return primary_tsaccellboard3voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return primary_tsaccellboard4voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return primary_tsaccellboard5voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return primary_tsaccellboard6voltage_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return primary_tsacmainboardtemperatureinfo_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return primary_tsaccellboard1temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return primary_tsaccellboard2temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return primary_tsaccellboard3temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return primary_tsaccellboard4temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return primary_tsaccellboard5temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return primary_tsaccellboard6temperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return primary_tsacmainboardcoolingtemperature1_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return primary_tsacmainboardcoolingtemperature2_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return primary_tsaccellboard1balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return primary_tsaccellboard2balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return primary_tsaccellboard3balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return primary_tsaccellboard4balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return primary_tsaccellboard5balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return primary_tsaccellboard6balancingtemperature_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return primary_tsaccellboard1balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return primary_tsaccellboard2balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return primary_tsaccellboard3balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return primary_tsaccellboard4balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return primary_tsaccellboard5balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return primary_tsaccellboard6balancing_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return primary_tsacmainboardimd_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return primary_tsacmainboardshutdown_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return primary_tsacmainboardfeedback_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return primary_tsacmainboardfeedbackshutdown_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return primary_tsacmainboarderror_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return primary_tsaccellboarderrora_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return primary_tsaccellboarderrorb_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return primary_tsaccellboarderrorc_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return primary_imuacceleration_fields(buffer);
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return primary_imuangularrate_fields(buffer);
        default:
            break;
    }
    return -1;
}

int primary_message_name_from_id(enum CanPrimaryMessageFrameId message_id, char *buffer) {
    switch (message_id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARFSM:
            return sprintf(buffer, "%s", "dasrearfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSION:
            return sprintf(buffer, "%s", "dasrearversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARVERSIONINFO:
            return sprintf(buffer, "%s", "dasrearversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSION:
            return sprintf(buffer, "%s", "dasrearlibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASREARLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "dasrearlibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR:
            return sprintf(buffer, "%s", "tyretemperaturerear");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONREAR:
            return sprintf(buffer, "%s", "suspensionrear");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOFSM:
            return sprintf(buffer, "%s", "pipofsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSION:
            return sprintf(buffer, "%s", "pipoversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOVERSIONINFO:
            return sprintf(buffer, "%s", "pipoversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSION:
            return sprintf(buffer, "%s", "pipolibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "pipolibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_POWERSUPPLY:
            return sprintf(buffer, "%s", "powersupply");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTLOWPOWER:
            return sprintf(buffer, "%s", "linecurrentlowpower");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWER:
            return sprintf(buffer, "%s", "linecurrenthighpower");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LINECURRENTHIGHPOWERAS:
            return sprintf(buffer, "%s", "linecurrenthighpoweras");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PIPOSHUTDOWN:
            return sprintf(buffer, "%s", "piposhutdown");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACFSM:
            return sprintf(buffer, "%s", "lvacfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSION:
            return sprintf(buffer, "%s", "lvacversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVERSIONINFO:
            return sprintf(buffer, "%s", "lvacversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSION:
            return sprintf(buffer, "%s", "lvaclibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "lvaclibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACVOLTAGEINFO:
            return sprintf(buffer, "%s", "lvacvoltageinfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACCELLVOLTAGE:
            return sprintf(buffer, "%s", "lvaccellvoltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATUREINFO:
            return sprintf(buffer, "%s", "lvactemperatureinfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LVACTEMPERATURE:
            return sprintf(buffer, "%s", "lvactemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELFSM:
            return sprintf(buffer, "%s", "steeringwheelfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSION:
            return sprintf(buffer, "%s", "steeringwheelversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELVERSIONINFO:
            return sprintf(buffer, "%s", "steeringwheelversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSION:
            return sprintf(buffer, "%s", "steeringwheellibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "steeringwheellibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CONTROLMAPSSET:
            return sprintf(buffer, "%s", "controlmapsset");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DRIVERACTION:
            return sprintf(buffer, "%s", "driveraction");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERINGWHEELBUTTONSTATUS:
            return sprintf(buffer, "%s", "steeringwheelbuttonstatus");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGFSM:
            return sprintf(buffer, "%s", "coolingfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSION:
            return sprintf(buffer, "%s", "coolingversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGVERSIONINFO:
            return sprintf(buffer, "%s", "coolingversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSION:
            return sprintf(buffer, "%s", "coolinglibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "coolinglibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGMOTORTEMPERATURE:
            return sprintf(buffer, "%s", "coolingmotortemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGCIRCUITTEMPERATURE:
            return sprintf(buffer, "%s", "coolingcircuittemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_COOLINGPOWERTEMPERATURE:
            return sprintf(buffer, "%s", "coolingpowertemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTFSM:
            return sprintf(buffer, "%s", "dasfrontfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSION:
            return sprintf(buffer, "%s", "dasfrontversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTVERSIONINFO:
            return sprintf(buffer, "%s", "dasfrontversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSION:
            return sprintf(buffer, "%s", "dasfrontlibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASFRONTLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "dasfrontlibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT:
            return sprintf(buffer, "%s", "tyretemperaturefront");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT:
            return sprintf(buffer, "%s", "suspensionfront");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_DASSHUTDOWN:
            return sprintf(buffer, "%s", "dasshutdown");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUFSM:
            return sprintf(buffer, "%s", "ecufsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSION:
            return sprintf(buffer, "%s", "ecuversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECUVERSIONINFO:
            return sprintf(buffer, "%s", "ecuversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSION:
            return sprintf(buffer, "%s", "eculibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECULIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "eculibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BMSSET:
            return sprintf(buffer, "%s", "bmsset");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_SHUTDOWNSTATE:
            return sprintf(buffer, "%s", "shutdownstate");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PTT:
            return sprintf(buffer, "%s", "ptt");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_INVERTERTEMPERATURE:
            return sprintf(buffer, "%s", "invertertemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTEMPERATURE:
            return sprintf(buffer, "%s", "motortemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_MOTORTORQUE:
            return sprintf(buffer, "%s", "motortorque");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYFSM:
            return sprintf(buffer, "%s", "telemetryfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSION:
            return sprintf(buffer, "%s", "telemetryversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYVERSIONINFO:
            return sprintf(buffer, "%s", "telemetryversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSION:
            return sprintf(buffer, "%s", "telemetrylibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRYLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "telemetrylibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEPOSITION:
            return sprintf(buffer, "%s", "estimatedvehicleposition");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ESTIMATEDVEHICLEVELOCITY:
            return sprintf(buffer, "%s", "estimatedvehiclevelocity");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURRENTLAP:
            return sprintf(buffer, "%s", "currentlap");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BESTLAP:
            return sprintf(buffer, "%s", "bestlap");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LASTLAP:
            return sprintf(buffer, "%s", "lastlap");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_LAPS:
            return sprintf(buffer, "%s", "laps");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_CURVILINEARCOORDINATES:
            return sprintf(buffer, "%s", "curvilinearcoordinates");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_RASPBERRYBALANCINGSET:
            return sprintf(buffer, "%s", "raspberrybalancingset");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSFSM:
            return sprintf(buffer, "%s", "pedalsfsm");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSION:
            return sprintf(buffer, "%s", "pedalsversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSVERSIONINFO:
            return sprintf(buffer, "%s", "pedalsversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSION:
            return sprintf(buffer, "%s", "pedalslibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "pedalslibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSTHROTTLE:
            return sprintf(buffer, "%s", "pedalsthrottle");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALSBRAKE:
            return sprintf(buffer, "%s", "pedalsbrake");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_BRAKESEBS:
            return sprintf(buffer, "%s", "brakesebs");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACSTATUS:
            return sprintf(buffer, "%s", "tsacstatus");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSION:
            return sprintf(buffer, "%s", "tsacmainboardversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVERSIONINFO:
            return sprintf(buffer, "%s", "tsacmainboardversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSION:
            return sprintf(buffer, "%s", "tsacmainboardlibcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDLIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsacmainboardlibcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSION:
            return sprintf(buffer, "%s", "tsaccellboard1version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard1versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard1libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard1libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSION:
            return sprintf(buffer, "%s", "tsaccellboard2version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard2versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard2libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard2libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSION:
            return sprintf(buffer, "%s", "tsaccellboard3version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard3versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard3libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard3libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSION:
            return sprintf(buffer, "%s", "tsaccellboard4version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard4versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard4libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard4libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSION:
            return sprintf(buffer, "%s", "tsaccellboard5version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard5versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard5libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard5libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSION:
            return sprintf(buffer, "%s", "tsaccellboard6version");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard6versioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSION:
            return sprintf(buffer, "%s", "tsaccellboard6libcanversion");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6LIBCANVERSIONINFO:
            return sprintf(buffer, "%s", "tsaccellboard6libcanversioninfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCURRENTINFO:
            return sprintf(buffer, "%s", "tsacmainboardcurrentinfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDVOLTAGEINFO:
            return sprintf(buffer, "%s", "tsacmainboardvoltageinfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard1voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard2voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard3voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard4voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard5voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6VOLTAGE:
            return sprintf(buffer, "%s", "tsaccellboard6voltage");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDTEMPERATUREINFO:
            return sprintf(buffer, "%s", "tsacmainboardtemperatureinfo");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard1temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard2temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard3temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard4temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard5temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6TEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard6temperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE1:
            return sprintf(buffer, "%s", "tsacmainboardcoolingtemperature1");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDCOOLINGTEMPERATURE2:
            return sprintf(buffer, "%s", "tsacmainboardcoolingtemperature2");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard1balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard2balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard3balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard4balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard5balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCINGTEMPERATURE:
            return sprintf(buffer, "%s", "tsaccellboard6balancingtemperature");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD1BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard1balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD2BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard2balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD3BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard3balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD4BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard4balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD5BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard5balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARD6BALANCING:
            return sprintf(buffer, "%s", "tsaccellboard6balancing");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDIMD:
            return sprintf(buffer, "%s", "tsacmainboardimd");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDSHUTDOWN:
            return sprintf(buffer, "%s", "tsacmainboardshutdown");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACK:
            return sprintf(buffer, "%s", "tsacmainboardfeedback");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDFEEDBACKSHUTDOWN:
            return sprintf(buffer, "%s", "tsacmainboardfeedbackshutdown");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACMAINBOARDERROR:
            return sprintf(buffer, "%s", "tsacmainboarderror");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORA:
            return sprintf(buffer, "%s", "tsaccellboarderrora");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORB:
            return sprintf(buffer, "%s", "tsaccellboarderrorb");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TSACCELLBOARDERRORC:
            return sprintf(buffer, "%s", "tsaccellboarderrorc");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUACCELERATION:
            return sprintf(buffer, "%s", "imuacceleration");
        case CAN_PRIMARY_MESSAGE_FRAME_ID_IMUANGULARRATE:
            return sprintf(buffer, "%s", "imuangularrate");
        default:
            break;
    }
    return 0;
}