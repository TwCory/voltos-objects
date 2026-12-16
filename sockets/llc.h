
struct sockaddr_llc {
	__kernel_sa_family_t 	sllc_family;
	__kernel_sa_family_t	sllc_arp_hrd;
	unsigned char 		sllc_test;
	unsigned char 		sllc_xid;
	unsigned char 		sllc_ua;
	unsigned char 		sllc_sap;
	unsigned char 		sllc_mac[6];
	unsigned char 		__pad[1];
};
