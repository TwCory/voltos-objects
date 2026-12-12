/* Border Gateway Protocol (BGP) */

struct bgp_msg_hdr {
	unsigned char 		marker[16];
	__u16 			length;
	__u8 			type;
};

struct bgp_open_msg {
	struct bgp_msg_hdr	msg_hdr;
};

struct bgp_update_msg {
	struct bgp_msg_hdr	msg_hdr;
};

struct bgp_notification_msg {
	struct bgp_msg_hdr	msg_hdr;
	__u8			err_code;
	__u8			err_subcode;
	unsigned char		data[];
};

#define bgp_keepalive_msg	bgp_msg_hdr

struct bgp_route_refresh_msg {
	struct bgp_msg_hdr	msg_hdr;
};
