
#define CLNS_FE_NAME_SIZE		(32)
#define CLNS_FS_NAME_SIZE		(32)
#define CLNS_TA_NAME_SIZE		(32)

/* Adjacency Type */
enum {
	CLNS_ADJ_TYPE_UNSPEC		= 0,
	CLNS_ADJ_TYPE_ES		= 1,
	CLNS_ADJ_TYPE_IS		= 2,
	__CLNS_ADJ_TYPE_MAX__
};

/* Filter-Expr Operator */
enum {
	CLNS_FE_OPERATOR_UNSPEC		= 0,
	CLNS_FE_OPERATOR_NOT		= 1,
	CLNS_FE_OPERATOR_AND		= 2,
	CLNS_FE_OPERATOR_OR		= 3,
	CLNS_FE_OPERATOR_XOR		= 4,
	__CLNS_FE_OPERATOR_MAX__
};

/* Filter-Expr Term */
enum {
	CLNS_FE_TERM_UNSPEC		= 0,
	CLNS_FE_TERM_EXPR		= 1,
	CLNS_FE_TERM_SET		= 2,
	CLNS_FE_TERM_SOURCE_SET		= 3,
	__CLNS_FE_TERM_MAX__
};

/* Filter-Set Action */
enum {
	CLNS_FS_ACT_PERMIT		= 0,
	CLNS_FS_ACT_DENY		= 1,
	__CLNS_FS_ACT_MAX__
};,

/* Global Configuration */
enum {
	clns_cache_invalidate_delay,
	clns_configuration_time,
	clns_holding_time,
	clns_packet_lifetime,
	clns_routing,
	clns_security_pass_through,
	clns_want_erpdu,
};

/* Interface Configuration */
enum {
	clns_checksum,
	clns_cluster_alias,
	clns_congestion_threshold,
	clns_dec_compatible,
	clns_enable,
	clns_erpdu_interval,
	clns_esct_time,
	clns_mtu,
	clns_rdpdu_interval,
	clns_route_cache,
	clns_send_erpdu,
	clns_send_rdpdu,
	clns_split_horizon,
};
