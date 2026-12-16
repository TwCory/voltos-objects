
struct sockaddr_atmpvc {
	__kernel_sa_family_t 	satmpvc_family;
	struct {
		short 		interface;
		short 		vpi;
		int 		vci;
	} satmpvc_addr __ATM_API_ALIGNED__;
};
