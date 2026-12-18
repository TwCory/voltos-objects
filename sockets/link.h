
struct sockaddr_ll {
	__kernel_sa_family_t 	sll_family;
	__net16			sll_protocol;
	__i32			sll_if_index;
	__net16			sll_hw_type;
	__u8			sll_pkt_type;
	__u8			sll_hw_len;
	unsigned char		sll_address[8];
};
