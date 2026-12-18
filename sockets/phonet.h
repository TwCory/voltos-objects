
struct sockaddr_pn {
	__kernel_sa_family_t 	spn_family;
	__u8 			spn_object;
	__u8 			spn_device;
	__u8 			spn_resource;
	unsigned char 		spn_zero[];
};
