
struct ib_addr {
	union {
		__u8		uib_addr8[16];
		__net16		uib_addr16[8];
		__net32		uib_addr32[4];
		__net64		uib_addr64[2];
		__net128	uib_addr;
	} ib_u;
};

struct sockaddr_ib {
	__kernel_sa_family_t 	sib_family;
	__net16			sib_pkey;
	__net32			sib_flowinfo;
	struct ib_addr		sib_addr;
	__net64			sib_sid;
	__net64			sib_sid_mask;
	__u64			sib_scope_id;
};
