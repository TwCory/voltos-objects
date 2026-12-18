
struct in_addr {
	__net32 		s_addr;
};

struct sockaddr_in {
	__kernel_sa_family_t 	sin_family;
	__net16			sin_port;
	struct in_addr 		sin_addr;
	unsigned char		__pad[];
};
