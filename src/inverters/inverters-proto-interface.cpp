#include "inverters/inverters-proto-interface.hpp"

void inverters_proto_interface_serialize_from_id(CanInvertersMessageFrameId id, inverters::Pack *pack, union CanInvertersMessage *messages) {
    switch (id) {
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSERROR: {
            inverters::inverters_ephoruserror *proto_msg = pack->add_ephoruserror();
            proto_msg->set_control_disabled((inverters::inverters_ephoruserror_control_disabled)messages->ephoruserror.control_disabled);
            proto_msg->set_lv_supply((inverters::inverters_ephoruserror_lv_supply)messages->ephoruserror.lv_supply);
            proto_msg->set_inverter12_dc_undervoltage((inverters::inverters_ephoruserror_inverter12_dc_undervoltage)messages->ephoruserror.inverter12_dc_undervoltage);
            proto_msg->set_inverter34_dc_undervoltage((inverters::inverters_ephoruserror_inverter34_dc_undervoltage)messages->ephoruserror.inverter34_dc_undervoltage);
            proto_msg->set_inverter12_dc_overvoltage((inverters::inverters_ephoruserror_inverter12_dc_overvoltage)messages->ephoruserror.inverter12_dc_overvoltage);
            proto_msg->set_inverter34_dc_overvoltage((inverters::inverters_ephoruserror_inverter34_dc_overvoltage)messages->ephoruserror.inverter34_dc_overvoltage);
            proto_msg->set_inverter1_timeout_comm((inverters::inverters_ephoruserror_inverter1_timeout_comm)messages->ephoruserror.inverter1_timeout_comm);
            proto_msg->set_inverter2_timeout_comm((inverters::inverters_ephoruserror_inverter2_timeout_comm)messages->ephoruserror.inverter2_timeout_comm);
            proto_msg->set_inverter3_timeout_comm((inverters::inverters_ephoruserror_inverter3_timeout_comm)messages->ephoruserror.inverter3_timeout_comm);
            proto_msg->set_inverter4_timeout_comm((inverters::inverters_ephoruserror_inverter4_timeout_comm)messages->ephoruserror.inverter4_timeout_comm);
            proto_msg->set_inverter1_disable_under_load((inverters::inverters_ephoruserror_inverter1_disable_under_load)messages->ephoruserror.inverter1_disable_under_load);
            proto_msg->set_inverter2_disable_under_load((inverters::inverters_ephoruserror_inverter2_disable_under_load)messages->ephoruserror.inverter2_disable_under_load);
            proto_msg->set_inverter3_disable_under_load((inverters::inverters_ephoruserror_inverter3_disable_under_load)messages->ephoruserror.inverter3_disable_under_load);
            proto_msg->set_inverter4_disable_under_load((inverters::inverters_ephoruserror_inverter4_disable_under_load)messages->ephoruserror.inverter4_disable_under_load);
            proto_msg->set_inverter1_position_sensor((inverters::inverters_ephoruserror_inverter1_position_sensor)messages->ephoruserror.inverter1_position_sensor);
            proto_msg->set_inverter2_position_sensor((inverters::inverters_ephoruserror_inverter2_position_sensor)messages->ephoruserror.inverter2_position_sensor);
            proto_msg->set_inverter3_position_sensor((inverters::inverters_ephoruserror_inverter3_position_sensor)messages->ephoruserror.inverter3_position_sensor);
            proto_msg->set_inverter4_position_sensor((inverters::inverters_ephoruserror_inverter4_position_sensor)messages->ephoruserror.inverter4_position_sensor);
            proto_msg->set_inverter1_motortemperature((inverters::inverters_ephoruserror_inverter1_motortemperature)messages->ephoruserror.inverter1_motortemperature);
            proto_msg->set_inverter2_motortemperature((inverters::inverters_ephoruserror_inverter2_motortemperature)messages->ephoruserror.inverter2_motortemperature);
            proto_msg->set_inverter3_motortemperature((inverters::inverters_ephoruserror_inverter3_motortemperature)messages->ephoruserror.inverter3_motortemperature);
            proto_msg->set_inverter4_motortemperature((inverters::inverters_ephoruserror_inverter4_motortemperature)messages->ephoruserror.inverter4_motortemperature);
            proto_msg->set_inverter1_overtemperature((inverters::inverters_ephoruserror_inverter1_overtemperature)messages->ephoruserror.inverter1_overtemperature);
            proto_msg->set_inverter2_overtemperature((inverters::inverters_ephoruserror_inverter2_overtemperature)messages->ephoruserror.inverter2_overtemperature);
            proto_msg->set_inverter3_overtemperature((inverters::inverters_ephoruserror_inverter3_overtemperature)messages->ephoruserror.inverter3_overtemperature);
            proto_msg->set_inverter4_overtemperature((inverters::inverters_ephoruserror_inverter4_overtemperature)messages->ephoruserror.inverter4_overtemperature);
            proto_msg->set_inverter1_overspeed((inverters::inverters_ephoruserror_inverter1_overspeed)messages->ephoruserror.inverter1_overspeed);
            proto_msg->set_inverter2_overspeed((inverters::inverters_ephoruserror_inverter2_overspeed)messages->ephoruserror.inverter2_overspeed);
            proto_msg->set_inverter3_overspeed((inverters::inverters_ephoruserror_inverter3_overspeed)messages->ephoruserror.inverter3_overspeed);
            proto_msg->set_inverter4_overspeed((inverters::inverters_ephoruserror_inverter4_overspeed)messages->ephoruserror.inverter4_overspeed);
            proto_msg->set_inverter1_control_error((inverters::inverters_ephoruserror_inverter1_control_error)messages->ephoruserror.inverter1_control_error);
            proto_msg->set_inverter2_control_error((inverters::inverters_ephoruserror_inverter2_control_error)messages->ephoruserror.inverter2_control_error);
            proto_msg->set_inverter3_control_error((inverters::inverters_ephoruserror_inverter3_control_error)messages->ephoruserror.inverter3_control_error);
            proto_msg->set_inverter4_control_error((inverters::inverters_ephoruserror_inverter4_control_error)messages->ephoruserror.inverter4_control_error);
            proto_msg->set_inverter1_overcurrent((inverters::inverters_ephoruserror_inverter1_overcurrent)messages->ephoruserror.inverter1_overcurrent);
            proto_msg->set_inverter2_overcurrent((inverters::inverters_ephoruserror_inverter2_overcurrent)messages->ephoruserror.inverter2_overcurrent);
            proto_msg->set_inverter3_overcurrent((inverters::inverters_ephoruserror_inverter3_overcurrent)messages->ephoruserror.inverter3_overcurrent);
            proto_msg->set_inverter4_overcurrent((inverters::inverters_ephoruserror_inverter4_overcurrent)messages->ephoruserror.inverter4_overcurrent);
            proto_msg->set_inverter1_short_circuit((inverters::inverters_ephoruserror_inverter1_short_circuit)messages->ephoruserror.inverter1_short_circuit);
            proto_msg->set_inverter2_short_circuit((inverters::inverters_ephoruserror_inverter2_short_circuit)messages->ephoruserror.inverter2_short_circuit);
            proto_msg->set_inverter3_short_circuit((inverters::inverters_ephoruserror_inverter3_short_circuit)messages->ephoruserror.inverter3_short_circuit);
            proto_msg->set_inverter4_short_circuit((inverters::inverters_ephoruserror_inverter4_short_circuit)messages->ephoruserror.inverter4_short_circuit);
            proto_msg->set_inverter1_sum_phase_currents((inverters::inverters_ephoruserror_inverter1_sum_phase_currents)messages->ephoruserror.inverter1_sum_phase_currents);
            proto_msg->set_inverter2_sum_phase_currents((inverters::inverters_ephoruserror_inverter2_sum_phase_currents)messages->ephoruserror.inverter2_sum_phase_currents);
            proto_msg->set_inverter3_sum_phase_currents((inverters::inverters_ephoruserror_inverter3_sum_phase_currents)messages->ephoruserror.inverter3_sum_phase_currents);
            proto_msg->set_inverter4_sum_phase_currents((inverters::inverters_ephoruserror_inverter4_sum_phase_currents)messages->ephoruserror.inverter4_sum_phase_currents);
            proto_msg->set_inverter1_internal_fault((inverters::inverters_ephoruserror_inverter1_internal_fault)messages->ephoruserror.inverter1_internal_fault);
            proto_msg->set_inverter2_internal_fault((inverters::inverters_ephoruserror_inverter2_internal_fault)messages->ephoruserror.inverter2_internal_fault);
            proto_msg->set_inverter3_internal_fault((inverters::inverters_ephoruserror_inverter3_internal_fault)messages->ephoruserror.inverter3_internal_fault);
            proto_msg->set_inverter4_internal_fault((inverters::inverters_ephoruserror_inverter4_internal_fault)messages->ephoruserror.inverter4_internal_fault);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephoruserror.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYB: {
            inverters::inverters_ephorusinverter4telemetryb *proto_msg = pack->add_ephorusinverter4telemetryb();
            proto_msg->set_id_setpoint(messages->ephorusinverter4telemetryb.id_setpoint);
            proto_msg->set_id_actual(messages->ephorusinverter4telemetryb.id_actual);
            proto_msg->set_iq_setpoint(messages->ephorusinverter4telemetryb.iq_setpoint);
            proto_msg->set_iq_actual(messages->ephorusinverter4telemetryb.iq_actual);
            proto_msg->set_speed_actual(messages->ephorusinverter4telemetryb.speed_actual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYB: {
            inverters::inverters_ephorusinverter3telemetryb *proto_msg = pack->add_ephorusinverter3telemetryb();
            proto_msg->set_id_setpoint(messages->ephorusinverter3telemetryb.id_setpoint);
            proto_msg->set_id_actual(messages->ephorusinverter3telemetryb.id_actual);
            proto_msg->set_iq_setpoint(messages->ephorusinverter3telemetryb.iq_setpoint);
            proto_msg->set_iq_actual(messages->ephorusinverter3telemetryb.iq_actual);
            proto_msg->set_speed_actual(messages->ephorusinverter3telemetryb.speed_actual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYB: {
            inverters::inverters_ephorusinverter2telemetryb *proto_msg = pack->add_ephorusinverter2telemetryb();
            proto_msg->set_id_setpoint(messages->ephorusinverter2telemetryb.id_setpoint);
            proto_msg->set_id_actual(messages->ephorusinverter2telemetryb.id_actual);
            proto_msg->set_iq_setpoint(messages->ephorusinverter2telemetryb.iq_setpoint);
            proto_msg->set_iq_actual(messages->ephorusinverter2telemetryb.iq_actual);
            proto_msg->set_speed_actual(messages->ephorusinverter2telemetryb.speed_actual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4TELEMETRYA: {
            inverters::inverters_ephorusinverter4telemetrya *proto_msg = pack->add_ephorusinverter4telemetrya();
            proto_msg->set_inverter_state((inverters::inverters_ephorusinverter4telemetrya_inverter_state)messages->ephorusinverter4telemetrya.inverter_state);
            proto_msg->set_inverter_ready((inverters::inverters_ephorusinverter4telemetrya_inverter_ready)messages->ephorusinverter4telemetrya.inverter_ready);
            proto_msg->set_derating_indication((inverters::inverters_ephorusinverter4telemetrya_derating_indication)messages->ephorusinverter4telemetrya.derating_indication);
            proto_msg->set_derating_current(messages->ephorusinverter4telemetrya.derating_current);
            proto_msg->set_torque_actual(messages->ephorusinverter4telemetrya.torque_actual);
            proto_msg->set_torque_setpoint(messages->ephorusinverter4telemetrya.torque_setpoint);
            proto_msg->set_temperature_motor(messages->ephorusinverter4telemetrya.temperature_motor);
            proto_msg->set_temperature_power_switches(messages->ephorusinverter4telemetrya.temperature_power_switches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3TELEMETRYA: {
            inverters::inverters_ephorusinverter3telemetrya *proto_msg = pack->add_ephorusinverter3telemetrya();
            proto_msg->set_inverter_state((inverters::inverters_ephorusinverter3telemetrya_inverter_state)messages->ephorusinverter3telemetrya.inverter_state);
            proto_msg->set_inverter_ready((inverters::inverters_ephorusinverter3telemetrya_inverter_ready)messages->ephorusinverter3telemetrya.inverter_ready);
            proto_msg->set_derating_indication((inverters::inverters_ephorusinverter3telemetrya_derating_indication)messages->ephorusinverter3telemetrya.derating_indication);
            proto_msg->set_derating_current(messages->ephorusinverter3telemetrya.derating_current);
            proto_msg->set_torque_actual(messages->ephorusinverter3telemetrya.torque_actual);
            proto_msg->set_torque_setpoint(messages->ephorusinverter3telemetrya.torque_setpoint);
            proto_msg->set_temperature_motor(messages->ephorusinverter3telemetrya.temperature_motor);
            proto_msg->set_temperature_power_switches(messages->ephorusinverter3telemetrya.temperature_power_switches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2TELEMETRYA: {
            inverters::inverters_ephorusinverter2telemetrya *proto_msg = pack->add_ephorusinverter2telemetrya();
            proto_msg->set_inverter_state((inverters::inverters_ephorusinverter2telemetrya_inverter_state)messages->ephorusinverter2telemetrya.inverter_state);
            proto_msg->set_inverter_ready((inverters::inverters_ephorusinverter2telemetrya_inverter_ready)messages->ephorusinverter2telemetrya.inverter_ready);
            proto_msg->set_derating_indication((inverters::inverters_ephorusinverter2telemetrya_derating_indication)messages->ephorusinverter2telemetrya.derating_indication);
            proto_msg->set_derating_current(messages->ephorusinverter2telemetrya.derating_current);
            proto_msg->set_torque_actual(messages->ephorusinverter2telemetrya.torque_actual);
            proto_msg->set_torque_setpoint(messages->ephorusinverter2telemetrya.torque_setpoint);
            proto_msg->set_temperature_motor(messages->ephorusinverter2telemetrya.temperature_motor);
            proto_msg->set_temperature_power_switches(messages->ephorusinverter2telemetrya.temperature_power_switches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSTELEMETRY: {
            inverters::inverters_ephorustelemetry *proto_msg = pack->add_ephorustelemetry();
            proto_msg->set_dc_link_voltage12_actual(messages->ephorustelemetry.dc_link_voltage12_actual);
            proto_msg->set_dc_link_voltage34_actual(messages->ephorustelemetry.dc_link_voltage34_actual);
            proto_msg->set_switching_frequency(messages->ephorustelemetry.switching_frequency);
            proto_msg->set_dc_link_good12((inverters::inverters_ephorustelemetry_dc_link_good12)messages->ephorustelemetry.dc_link_good12);
            proto_msg->set_dc_link_good34((inverters::inverters_ephorustelemetry_dc_link_good34)messages->ephorustelemetry.dc_link_good34);
            proto_msg->set_mirror_control_enable((inverters::inverters_ephorustelemetry_mirror_control_enable)messages->ephorustelemetry.mirror_control_enable);
            proto_msg->set_mirror_control_disable((inverters::inverters_ephorustelemetry_mirror_control_disable)messages->ephorustelemetry.mirror_control_disable);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorustelemetry.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYB: {
            inverters::inverters_ephorusinverter1telemetryb *proto_msg = pack->add_ephorusinverter1telemetryb();
            proto_msg->set_id_setpoint(messages->ephorusinverter1telemetryb.id_setpoint);
            proto_msg->set_id_actual(messages->ephorusinverter1telemetryb.id_actual);
            proto_msg->set_iq_setpoint(messages->ephorusinverter1telemetryb.iq_setpoint);
            proto_msg->set_iq_actual(messages->ephorusinverter1telemetryb.iq_actual);
            proto_msg->set_speed_actual(messages->ephorusinverter1telemetryb.speed_actual);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter1telemetryb.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1TELEMETRYA: {
            inverters::inverters_ephorusinverter1telemetrya *proto_msg = pack->add_ephorusinverter1telemetrya();
            proto_msg->set_inverter_state((inverters::inverters_ephorusinverter1telemetrya_inverter_state)messages->ephorusinverter1telemetrya.inverter_state);
            proto_msg->set_inverter_ready((inverters::inverters_ephorusinverter1telemetrya_inverter_ready)messages->ephorusinverter1telemetrya.inverter_ready);
            proto_msg->set_derating_indication((inverters::inverters_ephorusinverter1telemetrya_derating_indication)messages->ephorusinverter1telemetrya.derating_indication);
            proto_msg->set_derating_current(messages->ephorusinverter1telemetrya.derating_current);
            proto_msg->set_torque_actual(messages->ephorusinverter1telemetrya.torque_actual);
            proto_msg->set_torque_setpoint(messages->ephorusinverter1telemetrya.torque_setpoint);
            proto_msg->set_temperature_motor(messages->ephorusinverter1telemetrya.temperature_motor);
            proto_msg->set_temperature_power_switches(messages->ephorusinverter1telemetrya.temperature_power_switches);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter1telemetrya.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER4SETPOINTS: {
            inverters::inverters_ephorusinverter4setpoints *proto_msg = pack->add_ephorusinverter4setpoints();
            proto_msg->set_enable_inverter((inverters::inverters_ephorusinverter4setpoints_enable_inverter)messages->ephorusinverter4setpoints.enable_inverter);
            proto_msg->set_reset_error((inverters::inverters_ephorusinverter4setpoints_reset_error)messages->ephorusinverter4setpoints.reset_error);
            proto_msg->set_asc_allowed((inverters::inverters_ephorusinverter4setpoints_asc_allowed)messages->ephorusinverter4setpoints.asc_allowed);
            proto_msg->set_current_control((inverters::inverters_ephorusinverter4setpoints_current_control)messages->ephorusinverter4setpoints.current_control);
            proto_msg->set_ack_err((inverters::inverters_ephorusinverter4setpoints_ack_err)messages->ephorusinverter4setpoints.ack_err);
            proto_msg->set_speed_setpoint(messages->ephorusinverter4setpoints.speed_setpoint);
            proto_msg->set_torque_limit_positive(messages->ephorusinverter4setpoints.torque_limit_positive);
            proto_msg->set_torque_limit_negative(messages->ephorusinverter4setpoints.torque_limit_negative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter4setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER3SETPOINTS: {
            inverters::inverters_ephorusinverter3setpoints *proto_msg = pack->add_ephorusinverter3setpoints();
            proto_msg->set_enable_inverter((inverters::inverters_ephorusinverter3setpoints_enable_inverter)messages->ephorusinverter3setpoints.enable_inverter);
            proto_msg->set_reset_error((inverters::inverters_ephorusinverter3setpoints_reset_error)messages->ephorusinverter3setpoints.reset_error);
            proto_msg->set_asc_allowed((inverters::inverters_ephorusinverter3setpoints_asc_allowed)messages->ephorusinverter3setpoints.asc_allowed);
            proto_msg->set_current_control((inverters::inverters_ephorusinverter3setpoints_current_control)messages->ephorusinverter3setpoints.current_control);
            proto_msg->set_ack_err((inverters::inverters_ephorusinverter3setpoints_ack_err)messages->ephorusinverter3setpoints.ack_err);
            proto_msg->set_speed_setpoint(messages->ephorusinverter3setpoints.speed_setpoint);
            proto_msg->set_torque_limit_positive(messages->ephorusinverter3setpoints.torque_limit_positive);
            proto_msg->set_torque_limit_negative(messages->ephorusinverter3setpoints.torque_limit_negative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter3setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER2SETPOINTS: {
            inverters::inverters_ephorusinverter2setpoints *proto_msg = pack->add_ephorusinverter2setpoints();
            proto_msg->set_enable_inverter((inverters::inverters_ephorusinverter2setpoints_enable_inverter)messages->ephorusinverter2setpoints.enable_inverter);
            proto_msg->set_reset_error((inverters::inverters_ephorusinverter2setpoints_reset_error)messages->ephorusinverter2setpoints.reset_error);
            proto_msg->set_asc_allowed((inverters::inverters_ephorusinverter2setpoints_asc_allowed)messages->ephorusinverter2setpoints.asc_allowed);
            proto_msg->set_current_control((inverters::inverters_ephorusinverter2setpoints_current_control)messages->ephorusinverter2setpoints.current_control);
            proto_msg->set_ack_err((inverters::inverters_ephorusinverter2setpoints_ack_err)messages->ephorusinverter2setpoints.ack_err);
            proto_msg->set_speed_setpoint(messages->ephorusinverter2setpoints.speed_setpoint);
            proto_msg->set_torque_limit_positive(messages->ephorusinverter2setpoints.torque_limit_positive);
            proto_msg->set_torque_limit_negative(messages->ephorusinverter2setpoints.torque_limit_negative);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->ephorusinverter2setpoints.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_INVERTERS_MESSAGE_FRAME_ID_EPHORUSINVERTER1SETPOINTS: {
            inverters::inverters_ephorusinverter1setpoints *proto_msg = pack->add_ephorusinverter1setpoints();
            proto_msg->set_enable_inverter((inverters::inverters_ephorusinverter1setpoints_enable_inverter)messages->ephorusinverter1setpoints.enable_inverter);
            proto_msg->set_reset_error((inverters::inverters_ephorusinverter1setpoints_reset_error)messages->ephorusinverter1setpoints.reset_error);
            proto_msg->set_asc_allowed((inverters::inverters_ephorusinverter1setpoints_asc_allowed)messages->ephorusinverter1setpoints.asc_allowed);
            proto_msg->set_current_control((inverters::inverters_ephorusinverter1setpoints_current_control)messages->ephorusinverter1setpoints.current_control);
            proto_msg->set_ack_err((inverters::inverters_ephorusinverter1setpoints_ack_err)messages->ephorusinverter1setpoints.ack_err);
            proto_msg->set_speed_setpoint(messages->ephorusinverter1setpoints.speed_setpoint);
            proto_msg->set_torque_limit_positive(messages->ephorusinverter1setpoints.torque_limit_positive);
            proto_msg->set_torque_limit_negative(messages->ephorusinverter1setpoints.torque_limit_negative);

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