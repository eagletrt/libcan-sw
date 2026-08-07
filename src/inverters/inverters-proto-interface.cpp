#include "inverters/inverters-proto-interface.hpp"

void inverters_proto_interface_serialize_from_id(CanInvertersMessageFrameId id, inverters::Pack *pack, union CanInvertersMessages *messages) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR: {
            inverters::inverters_ephoruserror *proto_msg = pack->add_ephoruserror();
            proto_msg->set_controldisabled((inverters::inverters_ephoruserror_controldisabled)messages->ephoruserror.controldisabled);
            proto_msg->set_lvsupply((inverters::inverters_ephoruserror_lvsupply)messages->ephoruserror.lvsupply);
            proto_msg->set_inverter12dcundervoltage((inverters::inverters_ephoruserror_inverter12dcundervoltage)messages->ephoruserror.inverter12dcundervoltage);
            proto_msg->set_inverter34dcundervoltage((inverters::inverters_ephoruserror_inverter34dcundervoltage)messages->ephoruserror.inverter34dcundervoltage);
            proto_msg->set_inverter12dcovervoltage((inverters::inverters_ephoruserror_inverter12dcovervoltage)messages->ephoruserror.inverter12dcovervoltage);
            proto_msg->set_inverter34dcovervoltage((inverters::inverters_ephoruserror_inverter34dcovervoltage)messages->ephoruserror.inverter34dcovervoltage);
            proto_msg->set_inverter1timeoutcomm((inverters::inverters_ephoruserror_inverter1timeoutcomm)messages->ephoruserror.inverter1timeoutcomm);
            proto_msg->set_inverter2timeoutcomm((inverters::inverters_ephoruserror_inverter2timeoutcomm)messages->ephoruserror.inverter2timeoutcomm);
            proto_msg->set_inverter3timeoutcomm((inverters::inverters_ephoruserror_inverter3timeoutcomm)messages->ephoruserror.inverter3timeoutcomm);
            proto_msg->set_inverter4timeoutcomm((inverters::inverters_ephoruserror_inverter4timeoutcomm)messages->ephoruserror.inverter4timeoutcomm);
            proto_msg->set_inverter1disableunderload((inverters::inverters_ephoruserror_inverter1disableunderload)messages->ephoruserror.inverter1disableunderload);
            proto_msg->set_inverter2disableunderload((inverters::inverters_ephoruserror_inverter2disableunderload)messages->ephoruserror.inverter2disableunderload);
            proto_msg->set_inverter3disableunderload((inverters::inverters_ephoruserror_inverter3disableunderload)messages->ephoruserror.inverter3disableunderload);
            proto_msg->set_inverter4disableunderload((inverters::inverters_ephoruserror_inverter4disableunderload)messages->ephoruserror.inverter4disableunderload);
            proto_msg->set_inverter1positionsensor((inverters::inverters_ephoruserror_inverter1positionsensor)messages->ephoruserror.inverter1positionsensor);
            proto_msg->set_inverter2positionsensor((inverters::inverters_ephoruserror_inverter2positionsensor)messages->ephoruserror.inverter2positionsensor);
            proto_msg->set_inverter3positionsensor((inverters::inverters_ephoruserror_inverter3positionsensor)messages->ephoruserror.inverter3positionsensor);
            proto_msg->set_inverter4positionsensor((inverters::inverters_ephoruserror_inverter4positionsensor)messages->ephoruserror.inverter4positionsensor);
            proto_msg->set_inverter1motortemperature((inverters::inverters_ephoruserror_inverter1motortemperature)messages->ephoruserror.inverter1motortemperature);
            proto_msg->set_inverter2motortemperature((inverters::inverters_ephoruserror_inverter2motortemperature)messages->ephoruserror.inverter2motortemperature);
            proto_msg->set_inverter3motortemperature((inverters::inverters_ephoruserror_inverter3motortemperature)messages->ephoruserror.inverter3motortemperature);
            proto_msg->set_inverter4motortemperature((inverters::inverters_ephoruserror_inverter4motortemperature)messages->ephoruserror.inverter4motortemperature);
            proto_msg->set_inverter1overtemperature((inverters::inverters_ephoruserror_inverter1overtemperature)messages->ephoruserror.inverter1overtemperature);
            proto_msg->set_inverter2overtemperature((inverters::inverters_ephoruserror_inverter2overtemperature)messages->ephoruserror.inverter2overtemperature);
            proto_msg->set_inverter3overtemperature((inverters::inverters_ephoruserror_inverter3overtemperature)messages->ephoruserror.inverter3overtemperature);
            proto_msg->set_inverter4overtemperature((inverters::inverters_ephoruserror_inverter4overtemperature)messages->ephoruserror.inverter4overtemperature);
            proto_msg->set_inverter1overspeed((inverters::inverters_ephoruserror_inverter1overspeed)messages->ephoruserror.inverter1overspeed);
            proto_msg->set_inverter2overspeed((inverters::inverters_ephoruserror_inverter2overspeed)messages->ephoruserror.inverter2overspeed);
            proto_msg->set_inverter3overspeed((inverters::inverters_ephoruserror_inverter3overspeed)messages->ephoruserror.inverter3overspeed);
            proto_msg->set_inverter4overspeed((inverters::inverters_ephoruserror_inverter4overspeed)messages->ephoruserror.inverter4overspeed);
            proto_msg->set_inverter1controlerror((inverters::inverters_ephoruserror_inverter1controlerror)messages->ephoruserror.inverter1controlerror);
            proto_msg->set_inverter2controlerror((inverters::inverters_ephoruserror_inverter2controlerror)messages->ephoruserror.inverter2controlerror);
            proto_msg->set_inverter3controlerror((inverters::inverters_ephoruserror_inverter3controlerror)messages->ephoruserror.inverter3controlerror);
            proto_msg->set_inverter4controlerror((inverters::inverters_ephoruserror_inverter4controlerror)messages->ephoruserror.inverter4controlerror);
            proto_msg->set_inverter1overcurrent((inverters::inverters_ephoruserror_inverter1overcurrent)messages->ephoruserror.inverter1overcurrent);
            proto_msg->set_inverter2overcurrent((inverters::inverters_ephoruserror_inverter2overcurrent)messages->ephoruserror.inverter2overcurrent);
            proto_msg->set_inverter3overcurrent((inverters::inverters_ephoruserror_inverter3overcurrent)messages->ephoruserror.inverter3overcurrent);
            proto_msg->set_inverter4overcurrent((inverters::inverters_ephoruserror_inverter4overcurrent)messages->ephoruserror.inverter4overcurrent);
            proto_msg->set_inverter1shortcircuit((inverters::inverters_ephoruserror_inverter1shortcircuit)messages->ephoruserror.inverter1shortcircuit);
            proto_msg->set_inverter2shortcircuit((inverters::inverters_ephoruserror_inverter2shortcircuit)messages->ephoruserror.inverter2shortcircuit);
            proto_msg->set_inverter3shortcircuit((inverters::inverters_ephoruserror_inverter3shortcircuit)messages->ephoruserror.inverter3shortcircuit);
            proto_msg->set_inverter4shortcircuit((inverters::inverters_ephoruserror_inverter4shortcircuit)messages->ephoruserror.inverter4shortcircuit);
            proto_msg->set_inverter1sumphasecurrents((inverters::inverters_ephoruserror_inverter1sumphasecurrents)messages->ephoruserror.inverter1sumphasecurrents);
            proto_msg->set_inverter2sumphasecurrents((inverters::inverters_ephoruserror_inverter2sumphasecurrents)messages->ephoruserror.inverter2sumphasecurrents);
            proto_msg->set_inverter3sumphasecurrents((inverters::inverters_ephoruserror_inverter3sumphasecurrents)messages->ephoruserror.inverter3sumphasecurrents);
            proto_msg->set_inverter4sumphasecurrents((inverters::inverters_ephoruserror_inverter4sumphasecurrents)messages->ephoruserror.inverter4sumphasecurrents);
            proto_msg->set_inverter1internalfault((inverters::inverters_ephoruserror_inverter1internalfault)messages->ephoruserror.inverter1internalfault);
            proto_msg->set_inverter2internalfault((inverters::inverters_ephoruserror_inverter2internalfault)messages->ephoruserror.inverter2internalfault);
            proto_msg->set_inverter3internalfault((inverters::inverters_ephoruserror_inverter3internalfault)messages->ephoruserror.inverter3internalfault);
            proto_msg->set_inverter4internalfault((inverters::inverters_ephoruserror_inverter4internalfault)messages->ephoruserror.inverter4internalfault);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephoruserror.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB: {
            inverters::inverters_ephorusinverter4telemetryb *proto_msg = pack->add_ephorusinverter4telemetryb();
            proto_msg->set_idsetpoint(messages->ephorusinverter4telemetryb.idsetpoint);
            proto_msg->set_idactual(messages->ephorusinverter4telemetryb.idactual);
            proto_msg->set_iqsetpoint(messages->ephorusinverter4telemetryb.iqsetpoint);
            proto_msg->set_iqactual(messages->ephorusinverter4telemetryb.iqactual);
            proto_msg->set_speedactual(messages->ephorusinverter4telemetryb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB: {
            inverters::inverters_ephorusinverter3telemetryb *proto_msg = pack->add_ephorusinverter3telemetryb();
            proto_msg->set_idsetpoint(messages->ephorusinverter3telemetryb.idsetpoint);
            proto_msg->set_idactual(messages->ephorusinverter3telemetryb.idactual);
            proto_msg->set_iqsetpoint(messages->ephorusinverter3telemetryb.iqsetpoint);
            proto_msg->set_iqactual(messages->ephorusinverter3telemetryb.iqactual);
            proto_msg->set_speedactual(messages->ephorusinverter3telemetryb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB: {
            inverters::inverters_ephorusinverter2telemetryb *proto_msg = pack->add_ephorusinverter2telemetryb();
            proto_msg->set_idsetpoint(messages->ephorusinverter2telemetryb.idsetpoint);
            proto_msg->set_idactual(messages->ephorusinverter2telemetryb.idactual);
            proto_msg->set_iqsetpoint(messages->ephorusinverter2telemetryb.iqsetpoint);
            proto_msg->set_iqactual(messages->ephorusinverter2telemetryb.iqactual);
            proto_msg->set_speedactual(messages->ephorusinverter2telemetryb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA: {
            inverters::inverters_ephorusinverter4telemetrya *proto_msg = pack->add_ephorusinverter4telemetrya();
            proto_msg->set_inverterstate((inverters::inverters_ephorusinverter4telemetrya_inverterstate)messages->ephorusinverter4telemetrya.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_ephorusinverter4telemetrya_inverterready)messages->ephorusinverter4telemetrya.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_ephorusinverter4telemetrya_deratingindication)messages->ephorusinverter4telemetrya.deratingindication);
            proto_msg->set_deratingcurrent(messages->ephorusinverter4telemetrya.deratingcurrent);
            proto_msg->set_torqueactual(messages->ephorusinverter4telemetrya.torqueactual);
            proto_msg->set_torquesetpoint(messages->ephorusinverter4telemetrya.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->ephorusinverter4telemetrya.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->ephorusinverter4telemetrya.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA: {
            inverters::inverters_ephorusinverter3telemetrya *proto_msg = pack->add_ephorusinverter3telemetrya();
            proto_msg->set_inverterstate((inverters::inverters_ephorusinverter3telemetrya_inverterstate)messages->ephorusinverter3telemetrya.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_ephorusinverter3telemetrya_inverterready)messages->ephorusinverter3telemetrya.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_ephorusinverter3telemetrya_deratingindication)messages->ephorusinverter3telemetrya.deratingindication);
            proto_msg->set_deratingcurrent(messages->ephorusinverter3telemetrya.deratingcurrent);
            proto_msg->set_torqueactual(messages->ephorusinverter3telemetrya.torqueactual);
            proto_msg->set_torquesetpoint(messages->ephorusinverter3telemetrya.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->ephorusinverter3telemetrya.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->ephorusinverter3telemetrya.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA: {
            inverters::inverters_ephorusinverter2telemetrya *proto_msg = pack->add_ephorusinverter2telemetrya();
            proto_msg->set_inverterstate((inverters::inverters_ephorusinverter2telemetrya_inverterstate)messages->ephorusinverter2telemetrya.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_ephorusinverter2telemetrya_inverterready)messages->ephorusinverter2telemetrya.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_ephorusinverter2telemetrya_deratingindication)messages->ephorusinverter2telemetrya.deratingindication);
            proto_msg->set_deratingcurrent(messages->ephorusinverter2telemetrya.deratingcurrent);
            proto_msg->set_torqueactual(messages->ephorusinverter2telemetrya.torqueactual);
            proto_msg->set_torquesetpoint(messages->ephorusinverter2telemetrya.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->ephorusinverter2telemetrya.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->ephorusinverter2telemetrya.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY: {
            inverters::inverters_ephorustelemetry *proto_msg = pack->add_ephorustelemetry();
            proto_msg->set_dclinkvoltage12actual(messages->ephorustelemetry.dclinkvoltage12actual);
            proto_msg->set_dclinkvoltage34actual(messages->ephorustelemetry.dclinkvoltage34actual);
            proto_msg->set_switchingfrequency(messages->ephorustelemetry.switchingfrequency);
            proto_msg->set_dclinkgood12((inverters::inverters_ephorustelemetry_dclinkgood12)messages->ephorustelemetry.dclinkgood12);
            proto_msg->set_dclinkgood34((inverters::inverters_ephorustelemetry_dclinkgood34)messages->ephorustelemetry.dclinkgood34);
            proto_msg->set_mirrorcontrolenable((inverters::inverters_ephorustelemetry_mirrorcontrolenable)messages->ephorustelemetry.mirrorcontrolenable);
            proto_msg->set_mirrorcontroldisable((inverters::inverters_ephorustelemetry_mirrorcontroldisable)messages->ephorustelemetry.mirrorcontroldisable);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorustelemetry.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB: {
            inverters::inverters_ephorusinverter1telemetryb *proto_msg = pack->add_ephorusinverter1telemetryb();
            proto_msg->set_idsetpoint(messages->ephorusinverter1telemetryb.idsetpoint);
            proto_msg->set_idactual(messages->ephorusinverter1telemetryb.idactual);
            proto_msg->set_iqsetpoint(messages->ephorusinverter1telemetryb.iqsetpoint);
            proto_msg->set_iqactual(messages->ephorusinverter1telemetryb.iqactual);
            proto_msg->set_speedactual(messages->ephorusinverter1telemetryb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter1telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA: {
            inverters::inverters_ephorusinverter1telemetrya *proto_msg = pack->add_ephorusinverter1telemetrya();
            proto_msg->set_inverterstate((inverters::inverters_ephorusinverter1telemetrya_inverterstate)messages->ephorusinverter1telemetrya.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_ephorusinverter1telemetrya_inverterready)messages->ephorusinverter1telemetrya.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_ephorusinverter1telemetrya_deratingindication)messages->ephorusinverter1telemetrya.deratingindication);
            proto_msg->set_deratingcurrent(messages->ephorusinverter1telemetrya.deratingcurrent);
            proto_msg->set_torqueactual(messages->ephorusinverter1telemetrya.torqueactual);
            proto_msg->set_torquesetpoint(messages->ephorusinverter1telemetrya.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->ephorusinverter1telemetrya.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->ephorusinverter1telemetrya.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter1telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS: {
            inverters::inverters_ephorusinverter4setpoints *proto_msg = pack->add_ephorusinverter4setpoints();
            proto_msg->set_enableinverter((inverters::inverters_ephorusinverter4setpoints_enableinverter)messages->ephorusinverter4setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_ephorusinverter4setpoints_reseterror)messages->ephorusinverter4setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_ephorusinverter4setpoints_ascallowed)messages->ephorusinverter4setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_ephorusinverter4setpoints_currentcontrol)messages->ephorusinverter4setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_ephorusinverter4setpoints_ackerr)messages->ephorusinverter4setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->ephorusinverter4setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->ephorusinverter4setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->ephorusinverter4setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS: {
            inverters::inverters_ephorusinverter3setpoints *proto_msg = pack->add_ephorusinverter3setpoints();
            proto_msg->set_enableinverter((inverters::inverters_ephorusinverter3setpoints_enableinverter)messages->ephorusinverter3setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_ephorusinverter3setpoints_reseterror)messages->ephorusinverter3setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_ephorusinverter3setpoints_ascallowed)messages->ephorusinverter3setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_ephorusinverter3setpoints_currentcontrol)messages->ephorusinverter3setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_ephorusinverter3setpoints_ackerr)messages->ephorusinverter3setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->ephorusinverter3setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->ephorusinverter3setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->ephorusinverter3setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS: {
            inverters::inverters_ephorusinverter2setpoints *proto_msg = pack->add_ephorusinverter2setpoints();
            proto_msg->set_enableinverter((inverters::inverters_ephorusinverter2setpoints_enableinverter)messages->ephorusinverter2setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_ephorusinverter2setpoints_reseterror)messages->ephorusinverter2setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_ephorusinverter2setpoints_ascallowed)messages->ephorusinverter2setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_ephorusinverter2setpoints_currentcontrol)messages->ephorusinverter2setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_ephorusinverter2setpoints_ackerr)messages->ephorusinverter2setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->ephorusinverter2setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->ephorusinverter2setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->ephorusinverter2setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS: {
            inverters::inverters_ephorusinverter1setpoints *proto_msg = pack->add_ephorusinverter1setpoints();
            proto_msg->set_enableinverter((inverters::inverters_ephorusinverter1setpoints_enableinverter)messages->ephorusinverter1setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_ephorusinverter1setpoints_reseterror)messages->ephorusinverter1setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_ephorusinverter1setpoints_ascallowed)messages->ephorusinverter1setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_ephorusinverter1setpoints_currentcontrol)messages->ephorusinverter1setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_ephorusinverter1setpoints_ackerr)messages->ephorusinverter1setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->ephorusinverter1setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->ephorusinverter1setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->ephorusinverter1setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter1setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}