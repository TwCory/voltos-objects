
struct sockaddr_ll {
	__kernel_sa_family_t 	sll_family;
	__net16			sll_protocol;
	int			sll_if_index;
	unsigned short		sll_hw_type;
	unsigned char		sll_pkt_type;
	unsigned char		sll_hw_len;
	unsigned char		sll_address[8];
};
