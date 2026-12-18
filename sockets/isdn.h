
struct sockaddr_isdn {
	__kernel_sa_family_t 	sisdn_family;
	__u8 			sisdn_device;
	__u8 			sisdn_channel;
	__u8 			sisdn_sapi;
	__u8 			sisdn_tei;
};
