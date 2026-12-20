
struct ip_access_list;
struct ip_explicit_path;
struct ip_interface;
struct ip_host;
struct ip_mroute;
struct ip_protocol;
struct ip_reflexive_list;
struct ip_route;
struct ip_route_profile;
struct ip_route_static;
struct ip_route_vrf;
struct ip_vrf;

int ip4_forward();
int ip4_input();
int ip4_output();
