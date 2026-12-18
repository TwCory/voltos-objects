
#define IPX_NODE_LEN		(6)

struct ipx_addr {
	__net16			s_sock;
	__net32			s_net;
	unsigned char		s_node[IPX_NODE_LEN];
};

struct sockaddr_ipx {
	__kernel_sa_family_t 	sipx_family;
	struct ipx_addr		sipx_addr;
	__u8 			sipx_type;
	unsigned char 		sipx_zero;
};
