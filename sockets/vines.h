
struct vines_addr {
	__net32			s_node;
	__net16			s_net;
};

struct sockaddr_vines {
	__kernel_sa_family_t 	svines_family;
	struct vines_addr 	svines_addr;
	char			svines_zero[];
};
