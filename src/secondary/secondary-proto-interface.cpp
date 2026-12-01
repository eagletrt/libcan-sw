#include "secondary/secondary-proto-interface.hpp"

void secondary_proto_interface_serialize_from_id(CanSecondaryMessageFrameId id, secondary::Pack *pack, union CanSecondaryMessage *messages) {
    switch (id) {
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREFRONT: {
            secondary::secondary_tyretemperaturefront *proto_msg = pack->add_tyretemperaturefront();
            proto_msg->set_front_right(messages->tyretemperaturefront.front_right);
            proto_msg->set_front_left(messages->tyretemperaturefront.front_left);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tyretemperaturefront.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONFRONT: {
            secondary::secondary_suspensionfront *proto_msg = pack->add_suspensionfront();
            proto_msg->set_heave(messages->suspensionfront.heave);
            proto_msg->set_roll(messages->suspensionfront.roll);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->suspensionfront.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_TYRETEMPERATUREREAR: {
            secondary::secondary_tyretemperaturerear *proto_msg = pack->add_tyretemperaturerear();
            proto_msg->set_rear_right(messages->tyretemperaturerear.rear_right);
            proto_msg->set_rear_left(messages->tyretemperaturerear.rear_left);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->tyretemperaturerear.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }
        case CAN_SECONDARY_MESSAGE_FRAME_ID_SUSPENSIONREAR: {
            secondary::secondary_suspensionrear *proto_msg = pack->add_suspensionrear();
            proto_msg->set_heave(messages->suspensionrear.heave);
            proto_msg->set_roll(messages->suspensionrear.roll);

#ifdef LIBCAN_TIMESTAMP
            proto_msg->set_inner_timestamp(messages->suspensionrear.timestamp);
#endif // LIBCAN_TIMESTAMP
            break;
        }

        default: {
            return;
        }
    }
}