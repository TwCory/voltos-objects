
struct sockaddr_rds {
	__kernel_sa_family_t 		srds_family;
	union {
		struct sockaddr_in 	sin;
		struct sockaddr_in6 	sin6;
	} srds_addr;
};
