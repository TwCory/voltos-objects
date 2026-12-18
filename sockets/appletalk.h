
struct at_addr {
	__net16			s_net;
	__u8			s_node;
};

struct sockaddr_at {
	__kernel_sa_family_t 	sat_family;
	struct at_addr 		sat_addr;
	char			sat_zero[];
};

struct at_netrange {
	__u8 			nr_phase;
	__net16 		nr_firstnet;
	__net16 		nr_lastnet;
};
