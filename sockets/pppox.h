
struct sockaddr_pppox {
	__kernel_sa_family_t 	spppox_family;
	__u32			spppox_protocol;
	union {

	} spppox_addr;
} __attribute__ ((packed));
