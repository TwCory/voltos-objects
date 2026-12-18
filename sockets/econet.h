
struct ec_addr {

};

struct sockaddr_ec {
	__kernel_sa_family_t sec_family;
	__u8 sec_port;
	__u8 sec_station;
	__u8 sec_net;
};
