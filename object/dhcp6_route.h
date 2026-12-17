
struct dhcp6_route {
	struct in6_addr 	prefix;
	__u8 			prefix_length;
	struct in6_addr 	nexthop;
};
