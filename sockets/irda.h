
#define IRDA_NAME_LEN		(25)

struct sockaddr_irda {
	__kernel_sa_family_t 	sirda_family;
	__u8 			sirda_lsap_sel;
	__net32 		sirda_addr;
	char			sirda_name[IRDA_NAME_LEN];
};
