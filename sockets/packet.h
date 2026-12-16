
struct sockaddr_pkt {
	__kernel_sa_family_t 	spkt_family;
	unsigned char 		spkt_interface[16];
	__net16			spkt_protocol;
};
