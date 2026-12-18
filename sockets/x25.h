
#define X25_ADDR_LEN		(16)

struct x25_addr {
	char 			s_addr[X25_ADDR_LEN];
};

struct sockaddr_x25 {
	__kernel_sa_family_t 	sx25_family;
	struct x25_addr 	sx25_addr;
};
