
struct sockaddr_nfc {
	__kernel_sa_family_t 	snfc_family;
	__net32 		snfc_device_idx;
	__net32 		snfc_target_idx;
	__net32			snfc_protocol;
};
