#include "primary/primary-proto-interface.hpp"

void primary_proto_interface_serialize_from_id(CanPrimaryMessageFrameId id, primary::Pack *pack, union CanPrimaryMessages *messages) {
    switch (id) {
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_VERSION: {
            primary::primary_telemetry_version *proto_msg = pack->add_telemetry_version();
            proto_msg->set_buildtime_s(messages->telemetry_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->telemetry_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetry_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_TELEMETRY_STATUS: {
            primary::primary_telemetry_status *proto_msg = pack->add_telemetry_status();
            proto_msg->set_name((primary::primary_telemetry_status_name)messages->telemetry_status.name);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->telemetry_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_VERSION: {
            primary::primary_ecu_version *proto_msg = pack->add_ecu_version();
            proto_msg->set_buildtime_s(messages->ecu_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->ecu_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecu_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_STATUS: {
            primary::primary_ecu_status *proto_msg = pack->add_ecu_status();
            proto_msg->set_name((primary::primary_ecu_status_name)messages->ecu_status.name);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecu_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_ECU_SET_HV_BMS_STATUS: {
            primary::primary_ecu_set_hv_bms_status *proto_msg = pack->add_ecu_set_hv_bms_status();
            proto_msg->set_targetstatus(messages->ecu_set_hv_bms_status.targetstatus);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ecu_set_hv_bms_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_VERSION: {
            primary::primary_pedals_version *proto_msg = pack->add_pedals_version();
            proto_msg->set_buildtime_s(messages->pedals_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->pedals_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedals_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_STATUS: {
            primary::primary_pedals_status *proto_msg = pack->add_pedals_status();
            proto_msg->set_name((primary::primary_pedals_status_name)messages->pedals_status.name);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedals_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_APPS: {
            primary::primary_pedals_apps *proto_msg = pack->add_pedals_apps();
            proto_msg->set_travelfirst_pct(messages->pedals_apps.travelfirst_pct);
            proto_msg->set_travelsecond_pct(messages->pedals_apps.travelsecond_pct);
            proto_msg->set_travelthird_pct(messages->pedals_apps.travelthird_pct);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedals_apps.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_THROTTLE: {
            primary::primary_pedals_throttle *proto_msg = pack->add_pedals_throttle();
            proto_msg->set_travel_pct(messages->pedals_throttle.travel_pct);
            proto_msg->set_status((primary::primary_pedals_throttle_status)messages->pedals_throttle.status);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedals_throttle.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_PEDALS_BRAKE: {
            primary::primary_pedals_brake *proto_msg = pack->add_pedals_brake();
            proto_msg->set_travel_pct(messages->pedals_brake.travel_pct);
            proto_msg->set_pressurefront_bar(messages->pedals_brake.pressurefront_bar);
            proto_msg->set_pressurerear_bar(messages->pedals_brake.pressurerear_bar);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->pedals_brake.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_STATUS: {
            primary::primary_hv_bms_status *proto_msg = pack->add_hv_bms_status();
            proto_msg->set_name((primary::primary_hv_bms_status_name)messages->hv_bms_status.name);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_VERSION: {
            primary::primary_hv_bms_version *proto_msg = pack->add_hv_bms_version();
            proto_msg->set_buildtime_s(messages->hv_bms_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->hv_bms_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VERSION: {
            primary::primary_hv_bms_cellboard_version *proto_msg = pack->add_hv_bms_cellboard_version();
            proto_msg->set_id((primary::primary_hv_bms_cellboard_version_id)messages->hv_bms_cellboard_version.id);
            proto_msg->set_buildtime_s(messages->hv_bms_cellboard_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->hv_bms_cellboard_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FLASH: {
            primary::primary_hv_bms_flash *proto_msg = pack->add_hv_bms_flash();
            proto_msg->set_forward_bool(messages->hv_bms_flash.forward_bool);
            proto_msg->set_cellboardid((primary::primary_hv_bms_flash_cellboardid)messages->hv_bms_flash.cellboardid);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_TX: {
            primary::primary_hv_bms_mainboard_tx *proto_msg = pack->add_hv_bms_mainboard_tx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_mainboard_tx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_MAINBOARD_RX: {
            primary::primary_hv_bms_mainboard_rx *proto_msg = pack->add_hv_bms_mainboard_rx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_mainboard_rx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_0: {
            primary::primary_hv_bms_cellboard_openblt_tx_0 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_0();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_0.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_0: {
            primary::primary_hv_bms_cellboard_openblt_rx_0 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_0();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_0.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_1: {
            primary::primary_hv_bms_cellboard_openblt_tx_1 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_1();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_1: {
            primary::primary_hv_bms_cellboard_openblt_rx_1 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_1();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_1.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_2: {
            primary::primary_hv_bms_cellboard_openblt_tx_2 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_2();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_2: {
            primary::primary_hv_bms_cellboard_openblt_rx_2 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_2();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_2.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_3: {
            primary::primary_hv_bms_cellboard_openblt_tx_3 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_3();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_3: {
            primary::primary_hv_bms_cellboard_openblt_rx_3 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_3();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_3.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_4: {
            primary::primary_hv_bms_cellboard_openblt_tx_4 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_4();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_4.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_4: {
            primary::primary_hv_bms_cellboard_openblt_rx_4 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_4();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_4.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_TX_5: {
            primary::primary_hv_bms_cellboard_openblt_tx_5 *proto_msg = pack->add_hv_bms_cellboard_openblt_tx_5();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_tx_5.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_OPENBLT_RX_5: {
            primary::primary_hv_bms_cellboard_openblt_rx_5 *proto_msg = pack->add_hv_bms_cellboard_openblt_rx_5();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_openblt_rx_5.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_BALANCING_STATUS: {
            primary::primary_hv_bms_balancing_status *proto_msg = pack->add_hv_bms_balancing_status();
            proto_msg->set_cellboardid((primary::primary_hv_bms_balancing_status_cellboardid)messages->hv_bms_balancing_status.cellboardid);
            proto_msg->set_balancing_bool(messages->hv_bms_balancing_status.balancing_bool);
            proto_msg->set_errorcancomm(messages->hv_bms_balancing_status.errorcancomm);
            proto_msg->set_errorltccomm(messages->hv_bms_balancing_status.errorltccomm);
            proto_msg->set_erroropenwire(messages->hv_bms_balancing_status.erroropenwire);
            proto_msg->set_errortempcomm0(messages->hv_bms_balancing_status.errortempcomm0);
            proto_msg->set_errortempcomm1(messages->hv_bms_balancing_status.errortempcomm1);
            proto_msg->set_errortempcomm2(messages->hv_bms_balancing_status.errortempcomm2);
            proto_msg->set_errortempcomm3(messages->hv_bms_balancing_status.errortempcomm3);
            proto_msg->set_errortempcomm4(messages->hv_bms_balancing_status.errortempcomm4);
            proto_msg->set_errortempcomm5(messages->hv_bms_balancing_status.errortempcomm5);
            proto_msg->set_balancingcell0(messages->hv_bms_balancing_status.balancingcell0);
            proto_msg->set_balancingcell1(messages->hv_bms_balancing_status.balancingcell1);
            proto_msg->set_balancingcell2(messages->hv_bms_balancing_status.balancingcell2);
            proto_msg->set_balancingcell3(messages->hv_bms_balancing_status.balancingcell3);
            proto_msg->set_balancingcell4(messages->hv_bms_balancing_status.balancingcell4);
            proto_msg->set_balancingcell5(messages->hv_bms_balancing_status.balancingcell5);
            proto_msg->set_balancingcell6(messages->hv_bms_balancing_status.balancingcell6);
            proto_msg->set_balancingcell7(messages->hv_bms_balancing_status.balancingcell7);
            proto_msg->set_balancingcell8(messages->hv_bms_balancing_status.balancingcell8);
            proto_msg->set_balancingcell9(messages->hv_bms_balancing_status.balancingcell9);
            proto_msg->set_balancingcell10(messages->hv_bms_balancing_status.balancingcell10);
            proto_msg->set_balancingcell11(messages->hv_bms_balancing_status.balancingcell11);
            proto_msg->set_balancingcell12(messages->hv_bms_balancing_status.balancingcell12);
            proto_msg->set_balancingcell13(messages->hv_bms_balancing_status.balancingcell13);
            proto_msg->set_balancingcell14(messages->hv_bms_balancing_status.balancingcell14);
            proto_msg->set_balancingcell15(messages->hv_bms_balancing_status.balancingcell15);
            proto_msg->set_balancingcell16(messages->hv_bms_balancing_status.balancingcell16);
            proto_msg->set_balancingcell17(messages->hv_bms_balancing_status.balancingcell17);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_balancing_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_TS_VOLTAGE: {
            primary::primary_hv_bms_ts_voltage *proto_msg = pack->add_hv_bms_ts_voltage();
            proto_msg->set_pack_v(messages->hv_bms_ts_voltage.pack_v);
            proto_msg->set_cellsum_v(messages->hv_bms_ts_voltage.cellsum_v);
            proto_msg->set_bus_v(messages->hv_bms_ts_voltage.bus_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_ts_voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES: {
            primary::primary_hv_bms_cellboard_voltages *proto_msg = pack->add_hv_bms_cellboard_voltages();
            proto_msg->set_cellboardid((primary::primary_hv_bms_cellboard_voltages_cellboardid)messages->hv_bms_cellboard_voltages.cellboardid);
            proto_msg->set_startindex(messages->hv_bms_cellboard_voltages.startindex);
            proto_msg->set_first_v(messages->hv_bms_cellboard_voltages.first_v);
            proto_msg->set_second_v(messages->hv_bms_cellboard_voltages.second_v);
            proto_msg->set_third_v(messages->hv_bms_cellboard_voltages.third_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_voltages.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_VOLTAGES_INFO: {
            primary::primary_hv_bms_cellboard_voltages_info *proto_msg = pack->add_hv_bms_cellboard_voltages_info();
            proto_msg->set_max_v(messages->hv_bms_cellboard_voltages_info.max_v);
            proto_msg->set_min_v(messages->hv_bms_cellboard_voltages_info.min_v);
            proto_msg->set_delta_v(messages->hv_bms_cellboard_voltages_info.delta_v);
            proto_msg->set_average_v(messages->hv_bms_cellboard_voltages_info.average_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_voltages_info.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES: {
            primary::primary_hv_bms_cellboard_temperatures *proto_msg = pack->add_hv_bms_cellboard_temperatures();
            proto_msg->set_cellboardid((primary::primary_hv_bms_cellboard_temperatures_cellboardid)messages->hv_bms_cellboard_temperatures.cellboardid);
            proto_msg->set_startindex(messages->hv_bms_cellboard_temperatures.startindex);
            proto_msg->set_first_c(messages->hv_bms_cellboard_temperatures.first_c);
            proto_msg->set_second_c(messages->hv_bms_cellboard_temperatures.second_c);
            proto_msg->set_third_c(messages->hv_bms_cellboard_temperatures.third_c);
            proto_msg->set_fourth_c(messages->hv_bms_cellboard_temperatures.fourth_c);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_temperatures.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CELLBOARD_TEMPERATURES_INFO: {
            primary::primary_hv_bms_cellboard_temperatures_info *proto_msg = pack->add_hv_bms_cellboard_temperatures_info();
            proto_msg->set_max_c(messages->hv_bms_cellboard_temperatures_info.max_c);
            proto_msg->set_min_c(messages->hv_bms_cellboard_temperatures_info.min_c);
            proto_msg->set_average_c(messages->hv_bms_cellboard_temperatures_info.average_c);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_cellboard_temperatures_info.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_CURRENT: {
            primary::primary_hv_bms_current *proto_msg = pack->add_hv_bms_current();
            proto_msg->set_current_a(messages->hv_bms_current.current_a);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_current.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_POWER: {
            primary::primary_hv_bms_power *proto_msg = pack->add_hv_bms_power();
            proto_msg->set_power_kw(messages->hv_bms_power.power_kw);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_power.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_IMD: {
            primary::primary_hv_bms_imd *proto_msg = pack->add_hv_bms_imd();
            proto_msg->set_status((primary::primary_hv_bms_imd_status)messages->hv_bms_imd.status);
            proto_msg->set_frequency_hz(messages->hv_bms_imd.frequency_hz);
            proto_msg->set_dutycycle_pct(messages->hv_bms_imd.dutycycle_pct);
            proto_msg->set_details(messages->hv_bms_imd.details);
            proto_msg->set_fault_bool(messages->hv_bms_imd.fault_bool);
            proto_msg->set_period_ms(messages->hv_bms_imd.period_ms);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_imd.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_STATUS: {
            primary::primary_hv_bms_feedback_status *proto_msg = pack->add_hv_bms_feedback_status();
            proto_msg->set_implausibility((primary::primary_hv_bms_feedback_status_implausibility)messages->hv_bms_feedback_status.implausibility);
            proto_msg->set_imdcockpit((primary::primary_hv_bms_feedback_status_imdcockpit)messages->hv_bms_feedback_status.imdcockpit);
            proto_msg->set_tsalgreenfaultlatched((primary::primary_hv_bms_feedback_status_tsalgreenfaultlatched)messages->hv_bms_feedback_status.tsalgreenfaultlatched);
            proto_msg->set_bmscockpit((primary::primary_hv_bms_feedback_status_bmscockpit)messages->hv_bms_feedback_status.bmscockpit);
            proto_msg->set_extlatched((primary::primary_hv_bms_feedback_status_extlatched)messages->hv_bms_feedback_status.extlatched);
            proto_msg->set_tsalgreen((primary::primary_hv_bms_feedback_status_tsalgreen)messages->hv_bms_feedback_status.tsalgreen);
            proto_msg->set_tsover60v((primary::primary_hv_bms_feedback_status_tsover60v)messages->hv_bms_feedback_status.tsover60v);
            proto_msg->set_airnstatus((primary::primary_hv_bms_feedback_status_airnstatus)messages->hv_bms_feedback_status.airnstatus);
            proto_msg->set_airpstatus((primary::primary_hv_bms_feedback_status_airpstatus)messages->hv_bms_feedback_status.airpstatus);
            proto_msg->set_airpgate((primary::primary_hv_bms_feedback_status_airpgate)messages->hv_bms_feedback_status.airpgate);
            proto_msg->set_airngate((primary::primary_hv_bms_feedback_status_airngate)messages->hv_bms_feedback_status.airngate);
            proto_msg->set_prechargestatus((primary::primary_hv_bms_feedback_status_prechargestatus)messages->hv_bms_feedback_status.prechargestatus);
            proto_msg->set_tspover60v((primary::primary_hv_bms_feedback_status_tspover60v)messages->hv_bms_feedback_status.tspover60v);
            proto_msg->set_imdfault((primary::primary_hv_bms_feedback_status_imdfault)messages->hv_bms_feedback_status.imdfault);
            proto_msg->set_checkmux((primary::primary_hv_bms_feedback_status_checkmux)messages->hv_bms_feedback_status.checkmux);
            proto_msg->set_sdend((primary::primary_hv_bms_feedback_status_sdend)messages->hv_bms_feedback_status.sdend);
            proto_msg->set_sdout((primary::primary_hv_bms_feedback_status_sdout)messages->hv_bms_feedback_status.sdout);
            proto_msg->set_sdin((primary::primary_hv_bms_feedback_status_sdin)messages->hv_bms_feedback_status.sdin);
            proto_msg->set_sdbms((primary::primary_hv_bms_feedback_status_sdbms)messages->hv_bms_feedback_status.sdbms);
            proto_msg->set_sdimd((primary::primary_hv_bms_feedback_status_sdimd)messages->hv_bms_feedback_status.sdimd);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_feedback_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_TS_VOLTAGE: {
            primary::primary_hv_bms_feedback_ts_voltage *proto_msg = pack->add_hv_bms_feedback_ts_voltage();
            proto_msg->set_airnstatus_v(messages->hv_bms_feedback_ts_voltage.airnstatus_v);
            proto_msg->set_airngate_v(messages->hv_bms_feedback_ts_voltage.airngate_v);
            proto_msg->set_prechargestatus_v(messages->hv_bms_feedback_ts_voltage.prechargestatus_v);
            proto_msg->set_airpstatus_v(messages->hv_bms_feedback_ts_voltage.airpstatus_v);
            proto_msg->set_airpgate_v(messages->hv_bms_feedback_ts_voltage.airpgate_v);
            proto_msg->set_tsover60v_v(messages->hv_bms_feedback_ts_voltage.tsover60v_v);
            proto_msg->set_tspover60v_v(messages->hv_bms_feedback_ts_voltage.tspover60v_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_feedback_ts_voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_SD_VOLTAGE: {
            primary::primary_hv_bms_feedback_sd_voltage *proto_msg = pack->add_hv_bms_feedback_sd_voltage();
            proto_msg->set_sdend_v(messages->hv_bms_feedback_sd_voltage.sdend_v);
            proto_msg->set_sdout_v(messages->hv_bms_feedback_sd_voltage.sdout_v);
            proto_msg->set_sdin_v(messages->hv_bms_feedback_sd_voltage.sdin_v);
            proto_msg->set_sdbms_v(messages->hv_bms_feedback_sd_voltage.sdbms_v);
            proto_msg->set_sdimd_v(messages->hv_bms_feedback_sd_voltage.sdimd_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_feedback_sd_voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_FEEDBACK_MISC_VOLTAGE: {
            primary::primary_hv_bms_feedback_misc_voltage *proto_msg = pack->add_hv_bms_feedback_misc_voltage();
            proto_msg->set_implausibility_v(messages->hv_bms_feedback_misc_voltage.implausibility_v);
            proto_msg->set_imdcockpit_v(messages->hv_bms_feedback_misc_voltage.imdcockpit_v);
            proto_msg->set_tsalgreenfaultlatched_v(messages->hv_bms_feedback_misc_voltage.tsalgreenfaultlatched_v);
            proto_msg->set_bmscockpit_v(messages->hv_bms_feedback_misc_voltage.bmscockpit_v);
            proto_msg->set_extlatched_v(messages->hv_bms_feedback_misc_voltage.extlatched_v);
            proto_msg->set_tsalgreen_v(messages->hv_bms_feedback_misc_voltage.tsalgreen_v);
            proto_msg->set_imdfault_v(messages->hv_bms_feedback_misc_voltage.imdfault_v);
            proto_msg->set_checkmux_v(messages->hv_bms_feedback_misc_voltage.checkmux_v);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_feedback_misc_voltage.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_HV_BMS_ERRORS: {
            primary::primary_hv_bms_errors *proto_msg = pack->add_hv_bms_errors();
            proto_msg->set_cellundervoltage(messages->hv_bms_errors.cellundervoltage);
            proto_msg->set_cellovervoltage(messages->hv_bms_errors.cellovervoltage);
            proto_msg->set_cellundertemperature(messages->hv_bms_errors.cellundertemperature);
            proto_msg->set_cellovertemperature(messages->hv_bms_errors.cellovertemperature);
            proto_msg->set_overcurrent(messages->hv_bms_errors.overcurrent);
            proto_msg->set_cancommunication(messages->hv_bms_errors.cancommunication);
            proto_msg->set_tsvoltagemismatch(messages->hv_bms_errors.tsvoltagemismatch);
            proto_msg->set_cellboardcommunication(messages->hv_bms_errors.cellboardcommunication);
            proto_msg->set_cellboardinternal(messages->hv_bms_errors.cellboardinternal);
            proto_msg->set_connectordisconnected(messages->hv_bms_errors.connectordisconnected);
            proto_msg->set_fansdisconnected(messages->hv_bms_errors.fansdisconnected);
            proto_msg->set_feedback(messages->hv_bms_errors.feedback);
            proto_msg->set_feedbackcircuitry(messages->hv_bms_errors.feedbackcircuitry);
            proto_msg->set_eepromcommunication(messages->hv_bms_errors.eepromcommunication);
            proto_msg->set_eepromwrite(messages->hv_bms_errors.eepromwrite);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->hv_bms_errors.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_FLASH: {
            primary::primary_steering_wheel_flash *proto_msg = pack->add_steering_wheel_flash();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_flash.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_TX: {
            primary::primary_steering_wheel_openblt_tx *proto_msg = pack->add_steering_wheel_openblt_tx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_openblt_tx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_OPENBLT_RX: {
            primary::primary_steering_wheel_openblt_rx *proto_msg = pack->add_steering_wheel_openblt_rx();

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_openblt_rx.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_VERSION: {
            primary::primary_steering_wheel_version *proto_msg = pack->add_steering_wheel_version();
            proto_msg->set_buildtime_s(messages->steering_wheel_version.buildtime_s);
            proto_msg->set_canlibbuildtime_s(messages->steering_wheel_version.canlibbuildtime_s);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_version.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_ECU_STATUS: {
            primary::primary_steering_wheel_set_ecu_status *proto_msg = pack->add_steering_wheel_set_ecu_status();
            proto_msg->set_targetstatus((primary::primary_steering_wheel_set_ecu_status_targetstatus)messages->steering_wheel_set_ecu_status.targetstatus);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_set_ecu_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_PRIMARY_MESSAGE_FRAME_ID_STEERING_WHEEL_SET_HV_BMS_BALANCING_STATUS: {
            primary::primary_steering_wheel_set_hv_bms_balancing_status *proto_msg = pack->add_steering_wheel_set_hv_bms_balancing_status();
            proto_msg->set_targetstatus(messages->steering_wheel_set_hv_bms_balancing_status.targetstatus);
            proto_msg->set_threshold(messages->steering_wheel_set_hv_bms_balancing_status.threshold);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->steering_wheel_set_hv_bms_balancing_status.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}