
struct ip6_route {
	struct in6_addr prefix;
	unsigned char prefix_length;
	struct in6_addr nexthop;
};
