
#define BT_ADDR_LEN		(6)

struct bt_addr {
	unsigned char		s_addr[BT_ADDR_LEN];
};

struct sockaddr_bt {
	__kernel_sa_family_t 	sbt_family;
	struct bt_addr 		sbt_addr;
};
