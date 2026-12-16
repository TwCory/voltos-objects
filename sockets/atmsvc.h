
struct sockaddr_atmsvc {
	__kernel_sa_family_t 	satmsvc_family;
	struct {
		unsigned char 	private[16];
		char 		public[16];
		char 		lij_type;
		__u32 		lij_id;
	} satmsvc_addr;
};
