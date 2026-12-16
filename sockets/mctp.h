
typedef __u8 			mctp_eid_t;

struct mctp_addr {
	mctp_eid_t 		s_addr;
};

struct sockaddr_mctp {
	__kernel_sa_family_t 	smctp_family;
	__u16			__smctp_pad0;
	unsigned int		smctp_network;
	struct mctp_addr 	smctp_address;
	__u8			smctp_type;
	__u8			smctp_tag;
	__u8			__smctp_pad1;
};
