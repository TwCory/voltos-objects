
typedef __u8 			mctp_eid_t;

struct mctp_addr {
	mctp_eid_t 		s_addr;
};

struct sockaddr_mctp {
	__kernel_sa_family_t 	smctp_family;
	struct mctp_addr 	smctp_addr;
};
