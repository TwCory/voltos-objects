
#define AX25_CALL_LEN		(6)

struct ax25_addr {
	char 			s_call[AX25_CALL_LEN];
	char 			s_ssid;
};

struct sockaddr_ax25 {
	__kernel_sa_family_t 	sax25_family;
	struct ax25_addr 	sax25_addr;
	int			sax25_ndigis;
};
