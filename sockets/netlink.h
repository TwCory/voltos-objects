
struct sockaddr_nl {
	__kernel_sa_family_t 	snl_family;
	unsigned short		snl_pad;
	__u32			snl_port;
	__u32			snl_groups;
};

struct nlmsghdr {
	__u32			length;
	__u32 			type;
	__u16			flags;
	__u32			seqno;
	__u32			port;
};
