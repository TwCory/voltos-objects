
struct in6_addr {
	union {
		__u8 		u6_addr8;
		__net16 	u6_addr16;
		__net32 	u6_addr32;
		__net64 	u6_addr64;
		__net128 	u6_addr;
	} in6_u;
};

struct sockaddr_in6 {
	__kernel_sa_family_t 	sin6_family;
	__net16			sin6_port;
	__net32			sin6_flowinfo;
	struct in6_addr 	sin6_addr;
	__u32			sin6_scope_id;
};
