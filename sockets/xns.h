
struct xns_addr {

};

struct sockaddr_xns {
	__kernel_sa_family_t 	sxns_family;
	struct xns_addr		sxns_addr;
};
