
struct sockaddr_llc {
	__kernel_sa_family_t 	sllc_family;
	__kernel_sa_family_t	sllc_arp_hrd;
	__u8 			sllc_test;
	__u8 			sllc_xid;
	__u8 			sllc_ua;
	__u8 			sllc_sap;
	unsigned char 		sllc_mac[6];
	unsigned char 		__pad[1];
};
