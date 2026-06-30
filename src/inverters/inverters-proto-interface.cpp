#include <inverters/inverters-proto-interface.hpp>

void inverters_proto_interface_serialize_from_id(CanInvertersMessageFrameId id, inverters::Pack *pack, union CanInvertersMessages *messages) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALERRORBITS: {
            inverters::inverters_generalerrorbits *proto_msg = pack->add_generalerrorbits();
            proto_msg->set_err_controldisabled((inverters::inverters_generalerrorbits_err_controldisabled)messages->generalerrorbits.err_controldisabled);
            proto_msg->set_err_lv_supply((inverters::inverters_generalerrorbits_err_lv_supply)messages->generalerrorbits.err_lv_supply);
            proto_msg->set_err_inverter1_2_dc_undervoltage((inverters::inverters_generalerrorbits_err_inverter1_2_dc_undervoltage)messages->generalerrorbits.err_inverter1_2_dc_undervoltage);
            proto_msg->set_err_inverter3_4_dc_undervoltage((inverters::inverters_generalerrorbits_err_inverter3_4_dc_undervoltage)messages->generalerrorbits.err_inverter3_4_dc_undervoltage);
            proto_msg->set_err_inverter1_2_dc_overvoltage((inverters::inverters_generalerrorbits_err_inverter1_2_dc_overvoltage)messages->generalerrorbits.err_inverter1_2_dc_overvoltage);
            proto_msg->set_err_inverter3_4_dc_overvoltage((inverters::inverters_generalerrorbits_err_inverter3_4_dc_overvoltage)messages->generalerrorbits.err_inverter3_4_dc_overvoltage);
            proto_msg->set_err_inverter1_timeout_comm((inverters::inverters_generalerrorbits_err_inverter1_timeout_comm)messages->generalerrorbits.err_inverter1_timeout_comm);
            proto_msg->set_err_inverter2_timeout_comm((inverters::inverters_generalerrorbits_err_inverter2_timeout_comm)messages->generalerrorbits.err_inverter2_timeout_comm);
            proto_msg->set_err_inverter3_timeout_comm((inverters::inverters_generalerrorbits_err_inverter3_timeout_comm)messages->generalerrorbits.err_inverter3_timeout_comm);
            proto_msg->set_err_inverter4_timeout_comm((inverters::inverters_generalerrorbits_err_inverter4_timeout_comm)messages->generalerrorbits.err_inverter4_timeout_comm);
            proto_msg->set_err_inverter1_disable_under_load((inverters::inverters_generalerrorbits_err_inverter1_disable_under_load)messages->generalerrorbits.err_inverter1_disable_under_load);
            proto_msg->set_err_inverter2_disable_under_load((inverters::inverters_generalerrorbits_err_inverter2_disable_under_load)messages->generalerrorbits.err_inverter2_disable_under_load);
            proto_msg->set_err_inverter3_disable_under_load((inverters::inverters_generalerrorbits_err_inverter3_disable_under_load)messages->generalerrorbits.err_inverter3_disable_under_load);
            proto_msg->set_err_inverter4_disable_under_load((inverters::inverters_generalerrorbits_err_inverter4_disable_under_load)messages->generalerrorbits.err_inverter4_disable_under_load);
            proto_msg->set_err_inverter1_position_sensor((inverters::inverters_generalerrorbits_err_inverter1_position_sensor)messages->generalerrorbits.err_inverter1_position_sensor);
            proto_msg->set_err_inverter2_position_sensor((inverters::inverters_generalerrorbits_err_inverter2_position_sensor)messages->generalerrorbits.err_inverter2_position_sensor);
            proto_msg->set_err_inverter3_position_sensor((inverters::inverters_generalerrorbits_err_inverter3_position_sensor)messages->generalerrorbits.err_inverter3_position_sensor);
            proto_msg->set_err_inverter4_position_sensor((inverters::inverters_generalerrorbits_err_inverter4_position_sensor)messages->generalerrorbits.err_inverter4_position_sensor);
            proto_msg->set_err_inverter1_motortemperature((inverters::inverters_generalerrorbits_err_inverter1_motortemperature)messages->generalerrorbits.err_inverter1_motortemperature);
            proto_msg->set_err_inverter2_motortemperature((inverters::inverters_generalerrorbits_err_inverter2_motortemperature)messages->generalerrorbits.err_inverter2_motortemperature);
            proto_msg->set_err_inverter3_motortemperature((inverters::inverters_generalerrorbits_err_inverter3_motortemperature)messages->generalerrorbits.err_inverter3_motortemperature);
            proto_msg->set_err_inverter4_motortemperature((inverters::inverters_generalerrorbits_err_inverter4_motortemperature)messages->generalerrorbits.err_inverter4_motortemperature);
            proto_msg->set_err_inverter1_overtemperature((inverters::inverters_generalerrorbits_err_inverter1_overtemperature)messages->generalerrorbits.err_inverter1_overtemperature);
            proto_msg->set_err_inverter2_overtemperature((inverters::inverters_generalerrorbits_err_inverter2_overtemperature)messages->generalerrorbits.err_inverter2_overtemperature);
            proto_msg->set_err_inverter3_overtemperature((inverters::inverters_generalerrorbits_err_inverter3_overtemperature)messages->generalerrorbits.err_inverter3_overtemperature);
            proto_msg->set_err_inverter4_overtemperature((inverters::inverters_generalerrorbits_err_inverter4_overtemperature)messages->generalerrorbits.err_inverter4_overtemperature);
            proto_msg->set_err_inverter1_overspeed((inverters::inverters_generalerrorbits_err_inverter1_overspeed)messages->generalerrorbits.err_inverter1_overspeed);
            proto_msg->set_err_inverter2_overspeed((inverters::inverters_generalerrorbits_err_inverter2_overspeed)messages->generalerrorbits.err_inverter2_overspeed);
            proto_msg->set_err_inverter3_overspeed((inverters::inverters_generalerrorbits_err_inverter3_overspeed)messages->generalerrorbits.err_inverter3_overspeed);
            proto_msg->set_err_inverter4_overspeed((inverters::inverters_generalerrorbits_err_inverter4_overspeed)messages->generalerrorbits.err_inverter4_overspeed);
            proto_msg->set_err_inverter1_controlerror((inverters::inverters_generalerrorbits_err_inverter1_controlerror)messages->generalerrorbits.err_inverter1_controlerror);
            proto_msg->set_err_inverter2_controlerror((inverters::inverters_generalerrorbits_err_inverter2_controlerror)messages->generalerrorbits.err_inverter2_controlerror);
            proto_msg->set_err_inverter3_controlerror((inverters::inverters_generalerrorbits_err_inverter3_controlerror)messages->generalerrorbits.err_inverter3_controlerror);
            proto_msg->set_err_inverter4_controlerror((inverters::inverters_generalerrorbits_err_inverter4_controlerror)messages->generalerrorbits.err_inverter4_controlerror);
            proto_msg->set_err_inverter1_overcurrent((inverters::inverters_generalerrorbits_err_inverter1_overcurrent)messages->generalerrorbits.err_inverter1_overcurrent);
            proto_msg->set_err_inverter2_overcurrent((inverters::inverters_generalerrorbits_err_inverter2_overcurrent)messages->generalerrorbits.err_inverter2_overcurrent);
            proto_msg->set_err_inverter3_overcurrent((inverters::inverters_generalerrorbits_err_inverter3_overcurrent)messages->generalerrorbits.err_inverter3_overcurrent);
            proto_msg->set_err_inverter4_overcurrent((inverters::inverters_generalerrorbits_err_inverter4_overcurrent)messages->generalerrorbits.err_inverter4_overcurrent);
            proto_msg->set_err_inverter1_short_circuit((inverters::inverters_generalerrorbits_err_inverter1_short_circuit)messages->generalerrorbits.err_inverter1_short_circuit);
            proto_msg->set_err_inverter2_short_circuit((inverters::inverters_generalerrorbits_err_inverter2_short_circuit)messages->generalerrorbits.err_inverter2_short_circuit);
            proto_msg->set_err_inverter3_short_circuit((inverters::inverters_generalerrorbits_err_inverter3_short_circuit)messages->generalerrorbits.err_inverter3_short_circuit);
            proto_msg->set_err_inverter4_short_circuit((inverters::inverters_generalerrorbits_err_inverter4_short_circuit)messages->generalerrorbits.err_inverter4_short_circuit);
            proto_msg->set_err_inverter1_sum_phase_currents((inverters::inverters_generalerrorbits_err_inverter1_sum_phase_currents)messages->generalerrorbits.err_inverter1_sum_phase_currents);
            proto_msg->set_err_inverter2_sum_phase_currents((inverters::inverters_generalerrorbits_err_inverter2_sum_phase_currents)messages->generalerrorbits.err_inverter2_sum_phase_currents);
            proto_msg->set_err_inverter3_sum_phase_currents((inverters::inverters_generalerrorbits_err_inverter3_sum_phase_currents)messages->generalerrorbits.err_inverter3_sum_phase_currents);
            proto_msg->set_err_inverter4_sum_phase_currents((inverters::inverters_generalerrorbits_err_inverter4_sum_phase_currents)messages->generalerrorbits.err_inverter4_sum_phase_currents);
            proto_msg->set_err_inverter1_internal_fault((inverters::inverters_generalerrorbits_err_inverter1_internal_fault)messages->generalerrorbits.err_inverter1_internal_fault);
            proto_msg->set_err_inverter2_internal_fault((inverters::inverters_generalerrorbits_err_inverter2_internal_fault)messages->generalerrorbits.err_inverter2_internal_fault);
            proto_msg->set_err_inverter3_internal_fault((inverters::inverters_generalerrorbits_err_inverter3_internal_fault)messages->generalerrorbits.err_inverter3_internal_fault);
            proto_msg->set_err_inverter4_internal_fault((inverters::inverters_generalerrorbits_err_inverter4_internal_fault)messages->generalerrorbits.err_inverter4_internal_fault);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->generalerrorbits.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDB: {
            inverters::inverters_inverter4outboundb *proto_msg = pack->add_inverter4outboundb();
            proto_msg->set_idsetpoint(messages->inverter4outboundb.idsetpoint);
            proto_msg->set_idactual(messages->inverter4outboundb.idactual);
            proto_msg->set_iqsetpoint(messages->inverter4outboundb.iqsetpoint);
            proto_msg->set_iqactual(messages->inverter4outboundb.iqactual);
            proto_msg->set_speedactual(messages->inverter4outboundb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter4outboundb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDB: {
            inverters::inverters_inverter3outboundb *proto_msg = pack->add_inverter3outboundb();
            proto_msg->set_idsetpoint(messages->inverter3outboundb.idsetpoint);
            proto_msg->set_idactual(messages->inverter3outboundb.idactual);
            proto_msg->set_iqsetpoint(messages->inverter3outboundb.iqsetpoint);
            proto_msg->set_iqactual(messages->inverter3outboundb.iqactual);
            proto_msg->set_speedactual(messages->inverter3outboundb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter3outboundb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDB: {
            inverters::inverters_inverter2outboundb *proto_msg = pack->add_inverter2outboundb();
            proto_msg->set_idsetpoint(messages->inverter2outboundb.idsetpoint);
            proto_msg->set_idactual(messages->inverter2outboundb.idactual);
            proto_msg->set_iqsetpoint(messages->inverter2outboundb.iqsetpoint);
            proto_msg->set_iqactual(messages->inverter2outboundb.iqactual);
            proto_msg->set_speedactual(messages->inverter2outboundb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter2outboundb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4OUTBOUNDA: {
            inverters::inverters_inverter4outbounda *proto_msg = pack->add_inverter4outbounda();
            proto_msg->set_inverterstate((inverters::inverters_inverter4outbounda_inverterstate)messages->inverter4outbounda.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_inverter4outbounda_inverterready)messages->inverter4outbounda.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_inverter4outbounda_deratingindication)messages->inverter4outbounda.deratingindication);
            proto_msg->set_deratingcurrent(messages->inverter4outbounda.deratingcurrent);
            proto_msg->set_torqueactual(messages->inverter4outbounda.torqueactual);
            proto_msg->set_torquesetpoint(messages->inverter4outbounda.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->inverter4outbounda.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->inverter4outbounda.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter4outbounda.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3OUTBOUNDA: {
            inverters::inverters_inverter3outbounda *proto_msg = pack->add_inverter3outbounda();
            proto_msg->set_inverterstate((inverters::inverters_inverter3outbounda_inverterstate)messages->inverter3outbounda.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_inverter3outbounda_inverterready)messages->inverter3outbounda.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_inverter3outbounda_deratingindication)messages->inverter3outbounda.deratingindication);
            proto_msg->set_deratingcurrent(messages->inverter3outbounda.deratingcurrent);
            proto_msg->set_torqueactual(messages->inverter3outbounda.torqueactual);
            proto_msg->set_torquesetpoint(messages->inverter3outbounda.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->inverter3outbounda.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->inverter3outbounda.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter3outbounda.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2OUTBOUNDA: {
            inverters::inverters_inverter2outbounda *proto_msg = pack->add_inverter2outbounda();
            proto_msg->set_inverterstate((inverters::inverters_inverter2outbounda_inverterstate)messages->inverter2outbounda.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_inverter2outbounda_inverterready)messages->inverter2outbounda.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_inverter2outbounda_deratingindication)messages->inverter2outbounda.deratingindication);
            proto_msg->set_deratingcurrent(messages->inverter2outbounda.deratingcurrent);
            proto_msg->set_torqueactual(messages->inverter2outbounda.torqueactual);
            proto_msg->set_torquesetpoint(messages->inverter2outbounda.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->inverter2outbounda.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->inverter2outbounda.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter2outbounda.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_GENERALOUTBOUND: {
            inverters::inverters_generaloutbound *proto_msg = pack->add_generaloutbound();
            proto_msg->set_dclinkvoltage12actual(messages->generaloutbound.dclinkvoltage12actual);
            proto_msg->set_dclinkvoltage34actual(messages->generaloutbound.dclinkvoltage34actual);
            proto_msg->set_switchingfrequency(messages->generaloutbound.switchingfrequency);
            proto_msg->set_dclinkgood12((inverters::inverters_generaloutbound_dclinkgood12)messages->generaloutbound.dclinkgood12);
            proto_msg->set_dclinkgood34((inverters::inverters_generaloutbound_dclinkgood34)messages->generaloutbound.dclinkgood34);
            proto_msg->set_mirrorcontrolenable((inverters::inverters_generaloutbound_mirrorcontrolenable)messages->generaloutbound.mirrorcontrolenable);
            proto_msg->set_mirrorcontroldisable((inverters::inverters_generaloutbound_mirrorcontroldisable)messages->generaloutbound.mirrorcontroldisable);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->generaloutbound.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDB: {
            inverters::inverters_inverter1outboundb *proto_msg = pack->add_inverter1outboundb();
            proto_msg->set_idsetpoint(messages->inverter1outboundb.idsetpoint);
            proto_msg->set_idactual(messages->inverter1outboundb.idactual);
            proto_msg->set_iqsetpoint(messages->inverter1outboundb.iqsetpoint);
            proto_msg->set_iqactual(messages->inverter1outboundb.iqactual);
            proto_msg->set_speedactual(messages->inverter1outboundb.speedactual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter1outboundb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1OUTBOUNDA: {
            inverters::inverters_inverter1outbounda *proto_msg = pack->add_inverter1outbounda();
            proto_msg->set_inverterstate((inverters::inverters_inverter1outbounda_inverterstate)messages->inverter1outbounda.inverterstate);
            proto_msg->set_inverterready((inverters::inverters_inverter1outbounda_inverterready)messages->inverter1outbounda.inverterready);
            proto_msg->set_deratingindication((inverters::inverters_inverter1outbounda_deratingindication)messages->inverter1outbounda.deratingindication);
            proto_msg->set_deratingcurrent(messages->inverter1outbounda.deratingcurrent);
            proto_msg->set_torqueactual(messages->inverter1outbounda.torqueactual);
            proto_msg->set_torquesetpoint(messages->inverter1outbounda.torquesetpoint);
            proto_msg->set_temperaturemotor(messages->inverter1outbounda.temperaturemotor);
            proto_msg->set_temperaturepowerswitches(messages->inverter1outbounda.temperaturepowerswitches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter1outbounda.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER4SETPOINTS: {
            inverters::inverters_inverter4setpoints *proto_msg = pack->add_inverter4setpoints();
            proto_msg->set_enableinverter((inverters::inverters_inverter4setpoints_enableinverter)messages->inverter4setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_inverter4setpoints_reseterror)messages->inverter4setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_inverter4setpoints_ascallowed)messages->inverter4setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_inverter4setpoints_currentcontrol)messages->inverter4setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_inverter4setpoints_ackerr)messages->inverter4setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->inverter4setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->inverter4setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->inverter4setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter4setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER3SETPOINTS: {
            inverters::inverters_inverter3setpoints *proto_msg = pack->add_inverter3setpoints();
            proto_msg->set_enableinverter((inverters::inverters_inverter3setpoints_enableinverter)messages->inverter3setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_inverter3setpoints_reseterror)messages->inverter3setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_inverter3setpoints_ascallowed)messages->inverter3setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_inverter3setpoints_currentcontrol)messages->inverter3setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_inverter3setpoints_ackerr)messages->inverter3setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->inverter3setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->inverter3setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->inverter3setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter3setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER2SETPOINTS: {
            inverters::inverters_inverter2setpoints *proto_msg = pack->add_inverter2setpoints();
            proto_msg->set_enableinverter((inverters::inverters_inverter2setpoints_enableinverter)messages->inverter2setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_inverter2setpoints_reseterror)messages->inverter2setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_inverter2setpoints_ascallowed)messages->inverter2setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_inverter2setpoints_currentcontrol)messages->inverter2setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_inverter2setpoints_ackerr)messages->inverter2setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->inverter2setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->inverter2setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->inverter2setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter2setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_INVERTER1SETPOINTS: {
            inverters::inverters_inverter1setpoints *proto_msg = pack->add_inverter1setpoints();
            proto_msg->set_enableinverter((inverters::inverters_inverter1setpoints_enableinverter)messages->inverter1setpoints.enableinverter);
            proto_msg->set_reseterror((inverters::inverters_inverter1setpoints_reseterror)messages->inverter1setpoints.reseterror);
            proto_msg->set_ascallowed((inverters::inverters_inverter1setpoints_ascallowed)messages->inverter1setpoints.ascallowed);
            proto_msg->set_currentcontrol((inverters::inverters_inverter1setpoints_currentcontrol)messages->inverter1setpoints.currentcontrol);
            proto_msg->set_ackerr((inverters::inverters_inverter1setpoints_ackerr)messages->inverter1setpoints.ackerr);
            proto_msg->set_speedsetpoint(messages->inverter1setpoints.speedsetpoint);
            proto_msg->set_torquelimitpositive(messages->inverter1setpoints.torquelimitpositive);
            proto_msg->set_torquelimitnegative(messages->inverter1setpoints.torquelimitnegative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->inverter1setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}