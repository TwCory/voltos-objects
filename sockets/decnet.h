
#define DN_OBJNAME_LEN		(16)

struct dn_naddr {

};

struct sockaddr_dn {
	__kernel_sa_family_t 	sdn_family;
	__u8 			sdn_flags;
	__u8 			sdn_objnum;
	__net16 		sdn_objnamel;
	unsigned char 		sdn_objname[DN_OBJNAME_LEN];
	struct dn_naddr 	sdn_naddr;
};
