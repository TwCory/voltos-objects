
struct sockaddr_xdp {
	__kernel_sa_family_t 	sxdp_family;
	__u16			sxdp_flags;

	__u32			sxdp_queue_id;
	__u32			sxdp_shared_umem_fd;
};
