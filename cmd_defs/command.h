// place holder //
CMD("");

// aaa //

CMD("aaa accounting");
CMD("aaa accounting-list");
CMD("aaa attribute");
CMD("aaa attribute list");
CMD("aaa authentication");
CMD("aaa authorization");
CMD("aaa cache filter");
CMD("aaa cache filter-server");
CMD("aaa cache profile");
CMD("aaa common-criteria");
CMD("aaa configuration");
CMD("aaa dnis");
CMD("aaa group");
CMD("aaa intercept");
CMD("aaa local");
CMD("aaa max-sessions");
CMD("aaa memory");
CMD("aaa nas");
CMD("[no] aaa new-model");
CMD("aaa password");
CMD("aaa pod");
CMD("aaa preauth");
CMD("aaa processes");
CMD("aaa route");
CMD("aaa server");
CMD("aaa service-profile");
CMD("aaa session-id");
CMD("aaa session-mib");
CMD("aaa traceback");
CMD("aaa user");
CMD("aaa username");

CMD("aaa-authorization");
CMD("aaa-group");

CMD("aal2-profile custom");

CMD("access-class");
CMD("access-denied");
CMD("access-enable");
CMD("access-expression");
CMD("access-group");
CMD("access-list");
CMD("access-mode");
CMD("access-point");
CMD("access-point-name");
CMD("access-policy");
CMD("access-profile");
CMD("access-restrict");
CMD("access-template");
CMD("access-type");
CMD("access-violation");
CMD("account");
CMD("accounting");

// address-family //

CMD("address-family ipv4");
CMD("address-family ipv6");
CMD("address-family l2vpn");
CMD("address-family nsap");
CMD("address-family rtfilter");
CMD("address-family vpnv4");
CMD("address-family vpnv6");

CMD("alarm");
CMD("alias");

// alps //

CMD("alps a1-map a2-map");
CMD("alps alias");
CMD("alps ascu");
CMD("alps auto-reset");
CMD("alps circuit");
CMD("alps connection-type permenant");
CMD("alps default-circuit");
CMD("alps enable-alarms ascu");
CMD("alps enable-alarms circuit");
CMD("alps enable-alarms peer");
CMD("alps enable-ascu");
CMD("alps enable-circuit");
CMD("alps error-display");
CMD("alps host-hld host-link");
CMD("alps hostlink");
CMD("alps keepalive");
CMD("alps lifetime-timer");
CMD("alps local-hld remote-hld");
CMD("alps local-peer");
CMD("alps matip-close-delay");
CMD("alps max-msg-length");
CMD("alps mpx");
CMD("alps n1");
CMD("alps n2");
CMD("alps n3");
CMD("alps poll-pause");
CMD("alps primary-peer");
CMD("alps remote-peer");
CMD("alps retry-option");
CMD("alps service-msg data-drop");
CMD("alps service-msg format");
CMD("alps service-msg status-change");
CMD("alps service-msg-interval");
CMD("alps service-msg-list");
CMD("alps service-msg-list number");
CMD("alps servlim");
CMD("alps t1");
CMD("alps t2");
CMD("alps translate");
CMD("alps update-circuit");

// appfw //

CMD("appfw policy-name <WORD>");

// appletalk //

CMD("appletalk access-group");
CMD("appletalk address <NET.NODE>");
CMD("[no] appletalk alternate-addressing");
CMD("appletalk arp interval");
CMD("appletalk arp retransmit-count");
CMD("appletalk arp-timeout");
CMD("appletalk aurp tickle-time");
CMD("appletalk aurp update-interval");
CMD("appletalk cable-range");
CMD("[no] appletalk checksum");
CMD("[no] appletalk client-mode");
CMD("[no] appletalk discovery");
CMD("appletalk distribute-list in");
CMD("appletalk distribute-list out");
CMD("appletalk domain hop-reduction");
CMD("appletalk domain name <WORD>");
CMD("appletalk domain remap-range");
CMD("appletalk domain-group");
CMD("appletalk eigrp active-time");
CMD("appletalk eigrp bandwidth-percentage");
CMD("[no] appletalk eigrp log-neighbour-changes");
CMD("[no] appletalk eigrp split-horizon");
CMD("[no] appletalk event-logging");
CMD("[no] appletalk free-trade-zone");
CMD("appletalk getzonelist-filter");
CMD("[no] appletalk glean-packets");
CMD("[no] appletalk ignore-verify-errors");
CMD("appletalk iptalk");
CMD("appletalk iptalk-baseport");
CMD("appletalk lookup-type");
CMD("appletalk macip dynamic");
CMD("appletalk macip server");
CMD("appletalk macip static");
CMD("appletalk maximum-paths");
CMD("appletalk name-lookup-interval");
CMD("[no] appletalk permit-partial-zones");
CMD("[no] appletalk pre-fdditalk");
CMD("appletalk protocol");
CMD("[no] appletalk proxy-nbp");
CMD("[no] appletalk require-route-zones");
CMD("[no] appletalk route-cache");
CMD("appletalk route-redistribution");
CMD("[no] appletalk routing");
CMD("appletalk rtmp jitter");
CMD("appletalk rtmp-stub");
CMD("[no] appletalk send-rtmps");
CMD("appletalk static cable-range");
CMD("appletalk static network");
CMD("[no] appletalk strict-rtmp-checking");
CMD("appletalk timers");
CMD("appletalk virtual-net");
CMD("appletalk zip-query-interval");
CMD("appletalk zip-reply-filter");
CMD("appletalk zone <WORD>");

CMD("archive");
CMD("arp");

// async-bootp //

CMD("[no] async-bootp bootfile <WORD>");
CMD("[no] async-bootp bootfile-size <u16>");
CMD("[no] async-bootp dns-server <A.B.C.D>");
CMD("[no] async-bootp gateway <A.B.C.D>");
CMD("[no] async-bootp hostname <WORD>");
CMD("[no] async-bootp ien116-server <A.B.C.D>");
CMD("[no] async-bootp impress-server <A.B.C.D>");
CMD("[no] async-bootp log-server <A.B.C.D>");
CMD("[no] async-bootp lpr-server <A.B.C.D>");
CMD("[no] async-bootp nbns-server <A.B.C.D>");
CMD("[no] async-bootp quote-server <A.B.C.D>");
CMD("[no] async-bootp rlp-server <A.B.C.D>");
CMD("[no] async-bootp subnet-mask <A.B.C.D>");
CMD("[no] async-bootp time-offset <i32>");
CMD("[no] async-bootp time-server <A.B.C.D>");

CMD("authentication");
CMD("auto");
CMD("backhaul-session-manager");

// banner //

CMD("banner <LINE>");
CMD("banner exec <LINE>");
CMD("banner incoming <LINE>");
CMD("banner login <LINE>");
CMD("banner motd <LINE>");
CMD("banner slip-ppp <LINE>");

// bba-group //

CMD("bba-group pppoe global");
CMD("bba-group pppoe <WORD>");

CMD("beep");
CMD("bfd");

// bfd-template //

CMD("bfd-template multi-hop <WORD>");
CMD("bfd-template single-hop <WORD>");

// boot //

CMD("boot bootloader");
CMD("boot bootstrap");
CMD("boot config");
CMD("boot host");
CMD("boot network");
CMD("boot system");

CMD("[no] boot-end-marker");
CMD("[no] boot-start-marker");

CMD("bridge");
CMD("bridge-domain");
CMD("bridge-group");
CMD("bsc");
CMD("bstun");
CMD("buffers");
CMD("bulkstat");
CMD("busy-message");
CMD("call");
CMD("card");
CMD("carp");
CMD("carrier-id");

// cdp //

CMD("cdp advertise-v2");
CMD("cdp enable");
CMD("cdp run");
CMD("cdp tlv");

CMD("cfm");
CMD("chat-script");
CMD("class-map");
CMD("clear");

// clns //

CMD("clns access-group");
CMD("clns adjacency-filter");
CMD("clns cache-invalidate-delay");
CMD("clns checksum");
CMD("clns cluster-alias");
CMD("clns configuration-time");
CMD("clns congestion-threshold");
CMD("clns dec-compatible");
CMD("clns enable");
CMD("clns erpdu-interval");
CMD("clns es-neighbour");
CMD("clns esct-time");
CMD("clns filter-expr");
CMD("clns filter-set");
CMD("clns holding-time");
CMD("clns host");
CMD("clns is-neighbour");
CMD("clns mtu");
CMD("clns net");
CMD("clns packet-lifetime");
CMD("clns queue-depth");
CMD("clns rdpdu-interval");
CMD("clns route");
CMD("clns route-cache");
CMD("clns router isis");
CMD("clns router iso-igrp");
CMD("clns routing");
CMD("clns security pass-through");
CMD("clns send-erpdu");
CMD("clns send-rdpdu");
CMD("clns split-horizon");
CMD("clns template-alias");
CMD("clns want-erpdu");

CMD("clock");

CMD("cmns enable");

CMD("cofp");
CMD("config-mode");
CMD("config-register");

// configure //

CMD("configure check syntax");
CMD("configure confirm");
CMD("configure issu");
CMD("configure memory");
CMD("configure network");
CMD("configure overwrite-network");
CMD("configure replace");
CMD("configure revert");
CMD("configure terminal");

CMD("connect");
CMD("control-plane");
CMD("controller");
CMD("copy");

// crypto //

CMD("crypto aaa");
CMD("crypto ca");
CMD("crypto call");
CMD("crypto connect");
CMD("crypto ctcp");
CMD("crypto dynamic-map");
CMD("crypto engine");
CMD("crypto gdoi");
CMD("crypto identity");
CMD("crypto ikev2");
CMD("crypto ipsec");
CMD("crypto isakmp");
CMD("crypto key");
CMD("crypto keyring");
CMD("crypto logging");
CMD("crypto map");
CMD("crypto mib");
CMD("crypto pki");
CMD("crypto provisioning");
CMD("crypto vpn");
CMD("crypto wui");
CMD("crypto xauth");

CMD("csdb");
CMD("cwmp");
CMD("cws");
CMD("debug");

// decnet //

CMD("decnet access-group");
CMD("decnet accounting");
CMD("decnet advertise");
CMD("decnet area-max-cost");
CMD("decnet area-max-hops");
CMD("decnet cluster-alias");
CMD("decnet cluster-holdtime");
CMD("decnet congestion-threshold");
CMD("decnet conversion");
CMD("decnet cost");
CMD("decnet encapsulation");
CMD("decnet hello-timer");
CMD("decnet host");
CMD("decnet in-routing-filter");
CMD("decnet map");
CMD("decnet max-address");
CMD("decnet max-area");
CMD("decnet max-cost");
CMD("decnet max-hops");
CMD("decnet max-paths");
CMD("decnet max-visits");
CMD("decnet multicast-map");
CMD("decnet node-type");
CMD("decnet out-routing-filter");
CMD("decnet path-split-mode");
CMD("decnet propagate static");
CMD("decnet route");
CMD("decnet route default");
CMD("decnet route-cache");
CMD("decnet router-priority");
CMD("decnet routing");
CMD("decnet routing-timer");
CMD("decnet split-horizon");

CMD("default");
CMD("default-value");
CMD("define");
CMD("delete");
CMD("device-sensor");
CMD("device-tracking");
CMD("dialer");
CMD("dialer-list");

// diameter //

CMD("diameter origin host");
CMD("diameter origin realm");
CMD("diameter peer");
CMD("diameter redundancy");
CMD("diameter timer");
CMD("diameter vendor support");
CMD("diameter vendor supported");

// dlsw //

CMD("dlsw allroute-netbios");
CMD("dlsw allroute-sna");
CMD("dlsw bgroup-list");
CMD("dlsw bridge-group");
CMD("dlsw cache-ignore-netbios-datagram");
CMD("dlsw disable");
CMD("dlsw duplicate-path-bias");
CMD("dlsw explorerq-depth");
CMD("dlsw group-cache disable");
CMD("dlsw group-cache max-entries");
CMD("dlsw history-log");
CMD("dlsw icannotreach saps");
CMD("dlsw icanreach");
CMD("dlsw llc2 nornr");
CMD("dlsw load-balance");
CMD("dlsw local-peer");
CMD("dlsw mac-addr");
CMD("dlsw max-multiple-rifs");
CMD("dlsw multicast");
CMD("dlsw netbios-cache-length");
CMD("dlsw netbios-keepalive-filter");
CMD("dlsw netbios-name");
CMD("dlsw peer-ipaddr");
CMD("dlsw peer-log-changes");
CMD("dlsw peer-on-demand-defaults");
CMD("dlsw port-list");
CMD("dlsw prom-peer-defaults");
CMD("dlsw redundant-rings");
CMD("dlsw remote-peer frame-relay");
CMD("dlsw remote-peer fst");
CMD("dlsw remote-peer interface");
CMD("dlsw remote-peer tcp");
CMD("dlsw ring-list");
CMD("dlsw rsvp");
CMD("dlsw timer");
CMD("dlsw timer connection-timeout");
CMD("dlsw timer local-connect-timeout");
CMD("dlsw tos disable");
CMD("dlsw tos map");
CMD("dlsw transparent map");
CMD("dlsw transparent redundancy-enable");
CMD("dlsw transparent switch-support");
CMD("dlsw transparent timers");
CMD("dlsw udp-disable");

// dnsix-dmdp //

CMD("dnsix-dmdp retries");

// dnsix-nat //

CMD("dnsix-nat authorized-redirection");
CMD("dnsix-nat primary");
CMD("dnsix-nat secondary");
CMD("dnsix-nat source");
CMD("dnsix-nat transmit-count");

CMD("do-exec");

// domain //

CMD("domain list");
CMD("domain lookup");
CMD("domain multicast");
CMD("domain name");
CMD("domain name-server");
CMD("domain name-server interface");
CMD("domain resolver source-interface");
CMD("domain retry");
CMD("domain round-robin");
CMD("domain timeout");

// dot11 //

CMD("dot11 aaa");
CMD("dot11 activity-timeout");
CMD("dot11 extension");
CMD("dot11 holdoff-time");
CMD("dot11 igmp");
CMD("dot11 location");
CMD("dot11 mbssid");
CMD("dot11 phone");
CMD("dot11 priority-map");
CMD("dot11 qos");
CMD("dot11 ssid");
CMD("dot11 syslog");
CMD("dot11 vlan-name");

// dot1x //

CMD("dot1x client-timeout");
CMD("dot1x control-direction");
CMD("dot1x credentials");
CMD("dot1x critical");
CMD("dot1x default");
CMD("dot1x guest-vlan");
CMD("dot1x host-mode");
CMD("dot1x initialize");
CMD("dot1x mac-auth-bypass");
CMD("dot1x max-reauth-req");
CMD("dot1x max-req");
CMD("dot1x max-start");
CMD("dot1x multi-hosts");
CMD("dot1x multiple-hosts");
CMD("dot1x pae");
CMD("dot1x port-control");
CMD("dot1x reauth-period");
CMD("dot1x reauthenticate");
CMD("dot1x reauthentication");
CMD("dot1x supplicant");
CMD("dot1x system-auth-control");
CMD("dot1x timeout");

CMD("downward-compatible-config");
CMD("dspu");
CMD("eap");
CMD("editor");

// enable //

CMD("enable last-resort");
CMD("enable password <WORD>");
CMD("enable secret <WORD>");

// encapsulation //

CMD("encapsulation adccp");
CMD("encapsulation alc");
CMD("encapsulation atm-ces");
CMD("encapsulation atm-dxi");
CMD("encapsulation bstun");
CMD("encapsulation chdlc");
CMD("encapsulation cslip");
CMD("encapsulation dot1ad");
CMD("encapsulation dot1ah");
CMD("encapsulation dot1q");
CMD("encapsulation frame-relay");
CMD("encapsulation gtp");
CMD("encapsulation hdlc");
CMD("encapsulation hippi");
CMD("encapsulation isl");
CMD("encapsulation lapb");
CMD("encapsulation lapd");
CMD("encapsulation plip");
CMD("encapsulation ppp");
CMD("encapsulation sde");
CMD("encapsulation sdlc");
CMD("encapsulation sdlc-primary");
CMD("encapsulation sdlc-secondary");
CMD("encapsulation slip");
CMD("encapsulation smds");
CMD("encapsulation ss7");
CMD("encapsulation stun");
CMD("encapsulation untagged");
CMD("encapsulation uts");
CMD("encapsulation x25");

CMD("end");
CMD("eou");
CMD("epm");
CMD("erase");
CMD("errdisable");

// ethernet //

CMD("ethernet cfm");
CMD("ethernet evc");
CMD("ethernet lmi");
CMD("ethernet loopback");
CMD("ethernet mac-flush");
CMD("ethernet mac-tunnel");
CMD("ethernet oam");
CMD("ethernet ring");

CMD("event");
CMD("exception");
CMD("exit");
CMD("fabric");
CMD("facility-alarm");
CMD("fallback");
CMD("fhrp");
CMD("file");
CMD("firmware");
CMD("flow");
CMD("flow-sampler-map");
CMD("format");

// fpm //

CMD("fpm package-group");
CMD("fpm package-info");

CMD("frame-relay");
CMD("fras");

// global-address-family //

CMD("global-address-family ipv4");

CMD("gvrp");
CMD("help");
CMD("history");

// hostname //

CMD("hostname <WORD>");

CMD("http");
CMD("hw-module");
CMD("hw-programmable");
CMD("ida-client");
CMD("identity");
CMD("input");

// interface //

CMD("interface <INTERFACE>");

// ip //

CMD("ip access-list extended");
CMD("ip access-list hardware permit fragments");
CMD("ip access-list log-update threshold");
CMD("ip access-list logging hash-generation");
CMD("ip access-list logging interval");
CMD("ip access-list resequence");
CMD("ip access-list standard");

CMD("ip accounting-list");
CMD("ip accounting-threshold");
CMD("ip accounting-transits");

CMD("ip address");

CMD("ip address-pool");
CMD("ip admission");
CMD("ip alias");

CMD("ip arp entry learn");
CMD("ip arp gratuitous");
CMD("ip arp incomplete");
CMD("ip arp inspection");
CMD("ip arp poll");
CMD("ip arp proxy");
CMD("ip arp queue");

CMD("ip as-path access-list");

CMD("ip auth-proxy");

CMD("ip authentication key-chain eigrp");
CMD("ip authentication mode eigrp");

CMD("[no] ip bgp-community new-format");
CMD("[no] ip bootp server");
CMD("[no] ip broadcast-address <A.B.C.D>");

CMD("ip cache-invalidate-delay");
CMD("ip casa");
CMD("ip cgmp");
CMD("[no] ip classless");
CMD("ip cofp");
CMD("ip community-list <WORD>");

CMD("ip ddns");
CMD("[no] ip default-gateway <A.B.C.D>");
CMD("[no] ip default-network <A.B.C.D/M>");
CMD("[no] ip dfp agent");

CMD("ip dhcp aaa");
CMD("ip dhcp bootp");
CMD("ip dhcp class");
CMD("ip dhcp client");
CMD("ip dhcp compatibility");
CMD("ip dhcp conflict");
CMD("ip dhcp database");
CMD("ip dhcp debug");
CMD("ip dhcp excluded-address");
CMD("ip dhcp global-options");
CMD("ip dhcp limit");
CMD("ip dhcp limited-broadcast-address");
CMD("ip dhcp ping");
CMD("ip dhcp pool <WORD>");
CMD("ip dhcp relay");
CMD("ip dhcp route");
CMD("ip dhcp server");
CMD("ip dhcp smart-relay");
CMD("ip dhcp snooping");
CMD("ip dhcp subscriber-id");
CMD("ip dhcp support");
CMD("ip dhcp update dns");
CMD("ip dhcp use");

CMD("ip dhcp-client broadcast-flag");
CMD("ip dhcp-client default-router distance");
CMD("ip dhcp-client force-renew");
CMD("ip dhcp-client network-discovery");
CMD("ip dhcp-client update dns");

CMD("ip dhcp-relay information option server-override");
CMD("ip dhcp-relay source-interface <INTERFACE>");

CMD("ip dhcp-server query lease");

CMD("ip diameter source-interface <INTERFACE>");

CMD("[no] ip directed-broadcast");

CMD("ip dns name-list");
CMD("ip dns primary");
CMD("ip dns server");
CMD("ip dns spoofing");
CMD("ip dns view");
CMD("ip dns view-group");
CMD("ip dns view-list");

CMD("ip domain list");
CMD("ip domain lookup");
CMD("ip domain multicast");
CMD("ip domain name <WORD>");
CMD("ip domain retry");
CMD("ip domain round-robin");
CMD("ip domain timeout");

CMD("ip domain-list");
CMD("[no] ip domain-lookup");
CMD("[no] ip domain-name <WORD>");

CMD("ip dvmrp accept-filter");
CMD("ip dvmrp auto-summary");
CMD("ip dvmrp default-information");
CMD("ip dvmrp interoperability");
CMD("ip dvmrp metric");
CMD("ip dvmrp metric-offset");
CMD("ip dvmrp output-report-delay");
CMD("ip dvmrp reject-non-pruners");
CMD("ip dvmrp route-hog-notification");
CMD("ip dvmrp route-limit");
CMD("ip dvmrp summary-address");
CMD("ip dvmrp unicast-routing");

CMD("ip explicit-path");
CMD("ip ext-community-list <WORD>");

CMD("ip fast-convergence");
CMD("ip finger");
CMD("ip flow");
CMD("ip flow-aggregation");
CMD("ip flow-cache");
CMD("ip flow-capture");
CMD("ip flow-egress");
CMD("ip flow-export");
CMD("ip flow-top-talkers");

CMD("[no] ip forward-protocol nd");
CMD("[no] ip forward-protocol sdns");
CMD("[no] ip forward-protocol spanning-tree");
CMD("[no] ip forward-protocol turbo-flood");
CMD("[no] ip forward-protocol udp <(1-65535)>");

CMD("[no] ip ftp passive");
CMD("[no] ip ftp password <WORD>");
CMD("[no] ip ftp source-interface <INTERFACE>");
CMD("[no] ip ftp username <WORD>");

CMD("ip gdp");
CMD("ip gratuitous-arps");

CMD("ip header-compression");
CMD("ip hello-interval");
CMD("[no] ip helper-address <A.B.C.D>");
CMD("ip hold-time");
CMD("ip host");
CMD("ip host-list <WORD>");
CMD("[no] ip host-routing");
CMD("[no] ip hostname strict");
CMD("[no] ip hp-host");

CMD("ip http access-class");
CMD("ip http accounting commands");
CMD("ip http active-session-modules");
CMD("ip http authentication");
CMD("ip http cable-monitor");
CMD("ip http client");
CMD("ip http digest");
CMD("ip http ezvpn");
CMD("ip http help-path");
CMD("ip http max-connections");
CMD("ip http path");
CMD("ip http port");
CMD("ip http secure-active-session-modules");
CMD("ip http secure-cipher-suite");
CMD("ip http secure-client-auth");
CMD("ip http secure-port");
CMD("ip http secure-server");
CMD("ip http secure-trustpoint");
CMD("ip http server");
CMD("ip http session-module-list");
CMD("ip http timeout-policy");

CMD("ip icmp rate-limit unreachable");
CMD("ip icmp redirect");

CMD("[no] ip ident");
CMD("ip idle-group");

CMD("ip igmp access-group");
CMD("ip igmp explicit-tracking");
CMD("ip igmp helper-address");
CMD("ip igmp immediate-leave");
CMD("ip igmp join-group");
CMD("ip igmp last-member-query-count");
CMD("ip igmp last-member-query-interval");
CMD("ip igmp limit");
CMD("ip igmp mroute-proxy");
CMD("ip igmp proxy-service");
CMD("ip igmp querier-timeout");
CMD("ip igmp query-interval");
CMD("ip igmp query-max-response-time");
CMD("ip igmp snooping");
CMD("ip igmp ssm-map");
CMD("ip igmp static-group");
CMD("ip igmp tcn query");
CMD("ip igmp unidirectional-link");
CMD("ip igmp v3lite");
CMD("ip igmp version");

CMD("[no] ip information-reply");

CMD("ip inspect");
CMD("ip ips");

CMD("[no] ip irdp");

CMD("ip iscsi target-profile <WORD>");

CMD("ip kerberos source-interface <INTERFACE>");

CMD("ip large-community-list <WORD>");
CMD("ip load-sharing");
CMD("ip local policy");
CMD("ip local pool");

CMD("[no] ip local-proxy-arp");

CMD("[no] ip mask-reply");
CMD("ip mfib");

CMD("ip mobile arp");
CMD("ip mobile authentication ignore-spi");
CMD("ip mobile bind-update");
CMD("ip mobile cdma");
CMD("ip mobile debug");
CMD("ip mobile foreign-agent");
CMD("ip mobile foreign-service");
CMD("ip mobile home-agent");
CMD("ip mobile host");
CMD("ip mobile mobile-networks");
CMD("ip mobile prefix-length");
CMD("ip mobile proxy-host");
CMD("ip mobile radius");
CMD("ip mobile realm");
CMD("ip mobile registration-lifetime");
CMD("ip mobile router");
CMD("ip mobile router-service");
CMD("ip mobile secure");
CMD("ip mobile tunnel");
CMD("ip mobile virtual-network");
CMD("ip mobile vpn-realm");

CMD("ip mpf");

CMD("ip mrm");
CMD("ip mrm accept-manager");
CMD("ip mrm manager");

CMD("ip mroute");
CMD("[no] ip mroute-cache");

CMD("ip msdp border");
CMD("ip msdp cache-rejected-sa");
CMD("ip msdp cache-sa-state");
CMD("ip msdp default-peer");
CMD("ip msdp description");
CMD("ip msdp filter-sa-request");
CMD("ip msdp keepalive");
CMD("ip msdp mesh-group");
CMD("ip msdp originator-id");
CMD("ip msdp password");
CMD("ip msdp peer");
CMD("ip msdp redistribute");
CMD("ip msdp rpf");
CMD("ip msdp sa-filter");
CMD("ip msdp sa-limit");
CMD("ip msdp sa-request");
CMD("ip msdp shutdown");
CMD("ip msdp timer");
CMD("ip msdp ttl-threshold");

CMD("ip mtu");

CMD("ip multicast boundary");
CMD("ip multicast cache-headers");
CMD("ip multicast default-rpf-distance");
CMD("ip multicast group-range");
CMD("ip multicast hardware-switching");
CMD("ip multicast heartbeat");
CMD("ip multicast helper-map");
CMD("ip multicast limit");
CMD("ip multicast mpls");
CMD("ip multicast mrinfo-filter");
CMD("ip multicast multipath");
CMD("ip multicast netflow");
CMD("ip multicast oif-per-mvrf-limit");
CMD("ip multicast rate-limit");
CMD("ip multicast redundancy");
CMD("ip multicast route-limit");
CMD("ip multicast rpf");
CMD("ip multicast rsvp");
CMD("ip multicast source-per-group-limit");
CMD("ip multicast topology");
CMD("ip multicast total-oif-limit");
CMD("ip multicast ttl-threshold");
CMD("ip multicast use-functional");

CMD("[no] ip multicast-routing");

CMD("ip mux");
CMD("ip mux cache");
CMD("ip mux policy");
CMD("ip mux profile");
CMD("ip mux udp-port");

CMD("ip name-server");

CMD("ip nat create flow-entries");
CMD("ip nat enable");
CMD("ip nat inside");
CMD("ip nat log");
CMD("ip nat outside");
CMD("ip nat piggyback-support");
CMD("ip nat pool");
CMD("ip nat service");
CMD("ip nat settings");
CMD("ip nat sip-sbc");
CMD("ip nat source");
CMD("ip nat stateful");
CMD("ip nat switchover");
CMD("ip nat translation");

CMD("ip nbar attribute-map");
CMD("ip nbar attribute-set");
CMD("ip nbar classification");
CMD("ip nbar custom");
CMD("ip nbar pdlm");
CMD("ip nbar port-map");
CMD("ip nbar protocol-discovery");
CMD("ip nbar protocol-pack");
CMD("ip nbar resources");

CMD("[no] ip network-broadcast");
CMD("ip next-hop-self eigrp");

CMD("ip nhrp authentication");
CMD("ip nhrp cache");
CMD("ip nhrp group");
CMD("ip nhrp hold-time");
CMD("ip nhrp interest");
CMD("ip nhrp map");
CMD("ip nhrp max-send");
CMD("ip nhrp network-id");
CMD("ip nhrp nhs");
CMD("ip nhrp record");
CMD("ip nhrp redirect");
CMD("ip nhrp registration");
CMD("ip nhrp responder");
CMD("ip nhrp server-only");
CMD("ip nhrp shortcut");
CMD("ip nhrp trigger-svc");
CMD("ip nhrp use");

CMD("[no] ip options drop");

CMD("ip ospf area");
CMD("ip ospf authentication");
CMD("ip ospf authentication-key");
CMD("ip ospf bfd");
CMD("ip ospf cost");
CMD("ip ospf database-filter");
CMD("ip ospf dead-interval");
CMD("ip ospf demand-circuit");
CMD("ip ospf fast-reroute");
CMD("ip ospf flood-reduction");
CMD("ip ospf hello-interval");
CMD("ip ospf lls");
CMD("ip ospf message-digest-key");
CMD("ip ospf mtu-ignore");
CMD("ip ospf multi-area");
CMD("ip ospf name-lookup");
CMD("ip ospf network");
CMD("ip ospf prefix-suppression");
CMD("ip ospf priority");
CMD("ip ospf resync-timeout");
CMD("ip ospf retransmit-interval");
CMD("ip ospf shutdown");
CMD("ip ospf topology");
CMD("ip ospf transmit-delay");
CMD("ip ospf ttl-security");
CMD("ip ospf vnet area");

CMD("ip path-option");

CMD("ip pgm host");
CMD("ip pgm router");

CMD("ip pim accept-register");
CMD("ip pim accept-rp");
CMD("ip pim allow-rp");
CMD("ip pim autorp-listener");
CMD("ip pim bidir-enable");
CMD("ip pim bidir-neighbour-filter");
CMD("ip pim bidir-offer-interval");
CMD("ip pim bidir-offer-limit");
CMD("ip pim border");
CMD("ip pim bsr-border");
CMD("ip pim bsr-candidate");
CMD("ip pim dm-fallback");
CMD("ip pim dr-priority");
CMD("ip pim log-neighbour-changes");
CMD("ip pim maximum");
CMD("ip pim minimum-vc-rate");
CMD("ip pim multipoint-signalling");
CMD("ip pim nbma-mode");
CMD("ip pim neighbour-filter");
CMD("ip pim passive");
CMD("ip pim query-interval");
CMD("ip pim redundancy");
CMD("ip pim register-rate-limit");
CMD("ip pim register-source");
CMD("ip pim rp-address");
CMD("ip pim rp-announce-filter");
CMD("ip pim rp-candidate");
CMD("ip pim send-rp-announce");
CMD("ip pim send-rp-discovery");
CMD("ip pim snooping");
CMD("ip pim sparse");
CMD("ip pim spt-threshold");
CMD("ip pim ssm");
CMD("ip pim state-refresh");
CMD("ip pim v1-rp-reachability");
CMD("ip pim vc-count");
CMD("ip pim version");

CMD("ip pmtu");
CMD("ip policy");
CMD("ip policy-list");
CMD("ip port-bundle");
CMD("ip port-map");
CMD("ip precedence");
CMD("ip prefix-list");
CMD("ip probe");
CMD("ip protocol");
CMD("[no] ip proxy-arp");
CMD("ip pxf");

CMD("ip qos");
CMD("ip quic");

CMD("ip radius source-interface <INTERFACE>");

CMD("[no] ip rarp-server");

CMD("ip rbscp ack-split");

CMD("ip rcmd domain-lookup");
CMD("ip rcmd rcp-enable");
CMD("ip rcmd remote-host");
CMD("ip rcmd remote-username");
CMD("ip rcmd rsh-enable");
CMD("ip rcmd source-interface");

CMD("[no] ip redirects");
CMD("ip reflexive-list");
CMD("ip rgmp");

CMD("ip rip advertise");
CMD("ip rip authentication");
CMD("ip rip initial-delay");
CMD("ip rip receive");
CMD("ip rip send");
CMD("ip rip triggered");
CMD("ip rip v2-broadcast");

CMD("ip route");
CMD("ip route priority high");
CMD("ip route profile");
CMD("ip route static adjust-time");
CMD("ip route static bfd");
CMD("ip route static install-routes-recurse-via-nexthop");
CMD("ip route static inter-vrf");
CMD("ip route topology");
CMD("ip route vrf");

CMD("[no] ip route-cache");

CMD("[no] ip router isis");

CMD("[no] ip routing");
CMD("[no] ip routing protocol purge interface");

CMD("ip rsvp admission-control");
CMD("ip rsvp aggregation");
CMD("ip rsvp atm-peak-rate-limit");
CMD("ip rsvp authentication");
CMD("ip rsvp bandwidth");
CMD("ip rsvp burst");
CMD("ip rsvp data-packet");
CMD("ip rsvp dsbm");
CMD("ip rsvp flow-assist");

CMD("ip rtcp");
CMD("ip rtp");

CMD("ip sap");
CMD("ip scp");
CMD("ip sctp");
CMD("ip sdee");
CMD("ip sdr");
CMD("ip security");
CMD("ip service");
CMD("ip sla");
CMD("ip slb");
CMD("[no] ip source-route");
CMD("ip source-track");
CMD("ip split-horizon");
CMD("ip spd");
CMD("ip ssh");
CMD("[no] ip sticky-arp");
CMD("[no] ip subnet-zero");
CMD("ip subscriber");
CMD("ip summary-address");

CMD("ip tacacs source-interface <INTERFACE>");
CMD("ip tcp adjust-mss");

CMD("ip telnet source-interface <INTERFACE>");

CMD("ip tftp block-size");
CMD("ip tftp source-interface <INTERFACE>");

CMD("ip topology-accounting");
CMD("ip tos");
CMD("ip traffic-export");
CMD("ip trigger-authentication");
CMD("ip ttl <(1-255)>");

CMD("[no] ip udp checksum");
CMD("[no] ip udptn source-interface <INTERFACE>");
CMD("[no] ip unnumbered");
CMD("[no] ip unreachables");
CMD("ip url-filter");

CMD("ip verify");
CMD("ip virtual-reassembly");
CMD("ip vrf <WORD>");

CMD("ip wccp");

// ipc //

CMD("ipc buffers");
CMD("ipc header-cache");
CMD("ipc holdq");
CMD("ipc master");
CMD("ipc zone");

CMD("ipdr");
CMD("iphc-profile");

// ipv6 //

CMD("ipv6 access-list");
CMD("ipv6 address");
CMD("ipv6 alias");
CMD("ipv6 authentication");

CMD("ipv6 bandwidth-percent");

CMD("ipv6 cache-invalidate-delay");
CMD("ipv6 cga");
CMD("ipv6 cofp");
CMD("ipv6 crypto");

CMD("ipv6 destination-guard");
CMD("ipv6 dhcp");
CMD("ipv6 dhcp-ldra");
CMD("ipv6 dhcp-relay");
CMD("ipv6 dns");

CMD("ipv6 eigrp");
CMD("[no] ipv6 enable");

CMD("ipv6 flow");
CMD("ipv6 flow-aggregation");
CMD("ipv6 flow-cache");
CMD("ipv6 flow-export");
CMD("[no] ipv6 flowset");

CMD("ipv6 general-prefix");

CMD("ipv6 hello-interval");
CMD("ipv6 hold-time");
CMD("ipv6 hop-limit");
CMD("ipv6 host");

CMD("ipv6 icmp");
CMD("ipv6 inspect");

CMD("ipv6 local policy");
CMD("ipv6 local pool");

CMD("ipv6 mfib");
CMD("ipv6 mfib-cofp");
CMD("ipv6 mfib-mode");
CMD("ipv6 mld");
CMD("ipv6 mobile");
CMD("ipv6 mtu");
CMD("ipv6 multicast");
CMD("[no] ipv6 multicast-routing");
CMD("ipv6 mux");

CMD("ipv6 nat");
CMD("ipv6 nd");
CMD("ipv6 neighbour");
CMD("ipv6 next-hop-self eigrp");
CMD("ipv6 nhrp");

CMD("ipv6 ospf");

CMD("ipv6 pgm");
CMD("ipv6 pim");
CMD("ipv6 policy");
CMD("ipv6 policy-list");
CMD("ipv6 port-map");
CMD("ipv6 prefix-list");

CMD("[no] ipv6 redirects");
CMD("ipv6 rip");
CMD("ipv6 route");

CMD("ipv6 router eigrp");
CMD("ipv6 router isis");
CMD("ipv6 router nemo");
CMD("ipv6 router ospf <(1-65535)>");
CMD("ipv6 router rip");
CMD("ipv6 router rpl");

CMD("ipv6 rpl");
CMD("ipv6 rsvp");

CMD("ipv6 security");
CMD("ipv6 snooping");
CMD("ipv6 source-guard");
CMD("[no] ipv6 source-route");
CMD("ipv6 spd");

CMD("[no] ipv6 unicast-routing");
CMD("[no] ipv6 unnumbered");
CMD("[no] ipv6 unreachables");

CMD("ipv6 verify");
CMD("ipv6 virtual-reassembly");

CMD("ipv6 wccp");

// ipx //

CMD("[no] ipx routing");

CMD("isdn");
CMD("isis");
CMD("issu");
CMD("ivr");
CMD("ixi");
CMD("kerberos");

// key //

CMD("key chain <WORD>");

CMD("keymap");
CMD("kron");

// l2 //

CMD("[no] l2 router-id <A.B.C.D>");

CMD("l2tp");

// l2tp-class //

CMD("[no] l2tp-class <WORD>");

CMD("l2vpn");
CMD("l3vpn");
CMD("lacp");
CMD("lat");
CMD("li-slot");
CMD("li-view");
CMD("license");

// line //

CMD("line aux");
CMD("line console");
CMD("line tty");
CMD("line vty");

// lldp //

CMD("[no] lldp enable");
CMD("[no] lldp run");

CMD("locaddr-priority-list");
CMD("location");
CMD("logging");
CMD("login");
CMD("login-string");
CMD("mab");
CMD("mac");
CMD("mac-address-table");
CMD("macro");
CMD("management");
CMD("map-class");
CMD("map-list");
CMD("mdt");
CMD("mediatrace");
CMD("memory");
CMD("memory-size");
CMD("menu");
CMD("metadata");
CMD("mgcp");
CMD("microcode");
CMD("mmrp");
CMD("mode");
CMD("modem");
CMD("modem-pool");
CMD("modemcap");
CMD("monitor");
CMD("mop");
CMD("mpls");
CMD("mpoa");
CMD("mrcp");
CMD("multilink");
CMD("mvr");
CMD("mvrp");
CMD("nat64");
CMD("ncch");
CMD("ncia");
CMD("netbios");
CMD("netconf");
CMD("network-clock");

// no //

CMD("no async-bootp");
CMD("no ip default-network");

CMD("ntp");
CMD("nwpi");
CMD("object-group");
CMD("oer");
CMD("onep");
CMD("parameter-map");
CMD("parser");
CMD("partition");
CMD("password");
CMD("pfr");
CMD("pfr-map");
CMD("policy");
CMD("policy-list");
CMD("policy-map");
CMD("port-channel");
CMD("ppp");
CMD("pppoe");
CMD("printer");
CMD("private-hosts");
CMD("privilege");
CMD("process");
CMD("process-max-time");
CMD("profile");
CMD("prompt");
CMD("pseudowire-class");
CMD("ptp");
CMD("qos");
CMD("radius");
CMD("radius-server");
CMD("rbe");
CMD("redundancy");
CMD("regex");
CMD("regexp");
CMD("rlogin");
CMD("rmon");
CMD("route-map");
CMD("route-tag");

// router //

CMD("[no] router aodv");
CMD("[no] router babel");
CMD("[no] router batman-adv");
CMD("[no] router bgp <A.B.C.D>");
CMD("[no] router dsr");

CMD("[no] router eigrp <(1-65535)>");
CMD("[no] router eigrp <WORD>");

CMD("[no] router hsls");
CMD("[no] router idpr");
CMD("[no] router idrp");
CMD("[no] router isis");
CMD("[no] router iso-igrp");
CMD("[no] router lisp");
CMD("[no] router mobile");
CMD("[no] router odr");
CMD("[no] router olsr");
CMD("[no] router omp");
CMD("[no] router openfabric");
CMD("[no] router ospf <(1-65535)>");
CMD("[no] router ospfv3 <(1-65535)>");
CMD("[no] router pnni");
CMD("[no] router rip");
CMD("[no] router sdrp");
CMD("[no] router zhls");

CMD("rsrb");
CMD("sampler");
CMD("sap-priority-list");
CMD("sbc");
CMD("scheduler");
CMD("script");
CMD("scripting");
CMD("secure");
CMD("security");

// service //

CMD("service alignment");
CMD("service call-home");
CMD("service compress-config");
CMD("service config");
CMD("service counters");
CMD("service decimal-tty");
CMD("service declassify");
CMD("service dhcp");
CMD("service divert-rate-limit");
CMD("service dsapp");
CMD("service evc");
CMD("service exec-callback");
CMD("service exec-wait");
CMD("service finger");
CMD("service hide-telnet-address");
CMD("service image-version");
CMD("service nagle");
CMD("service old-slip-prompts");
CMD("service pad");
CMD("service pad from-xot");
CMD("service pad to-xot");
CMD("service password-encryption");
CMD("service password-recovery");
CMD("service pt-vty-logging");
CMD("service sequence-numbers");
CMD("service single-slot-reload-enable");
CMD("service slave-log");
CMD("service tcp-keepalives-in");
CMD("service tcp-keepalives-out");
CMD("service tcp-small-servers");
CMD("service telnet-zero-idle");
CMD("service timestamps");
CMD("service udp-small-servers");

CMD("service-chain");
CMD("service-class");
CMD("service-discovery");
CMD("service-insertion");

// service-instance //

CMD("service-instance");
CMD("service-instance dynamic");
CMD("service-instance ethernet");
CMD("service-instance trunk");

// service-list //

CMD("service-list mdns-sd");

// service-routing //

CMD("service-routing mdns-sd");
CMD("service-routing xmcp listen");

CMD("setup");
CMD("shell");

// show //

CMD("show aaa");
CMD("show aal2");
CMD("show access-expression");
CMD("show access-group");
CMD("show access-lists");
CMD("show alps");
CMD("show appletalk");
CMD("show application-buckets");
CMD("show aps");
CMD("show arap");
CMD("show archive");
CMD("show arp");
CMD("show asic-version");
CMD("show async");
CMD("show atm");
CMD("show audit");
CMD("show authentication");
CMD("show auto");
CMD("show auto-config");
CMD("show auto-ip-ring");
CMD("show autonomic");
CMD("show autoupgrade");

CMD("show backhaul-session-manager");
CMD("show backup");
CMD("show bfd");
CMD("show bgp");
CMD("show bootflash");
CMD("show bootvar");
CMD("show bridge");
CMD("show bridge-domain");
CMD("show bridge-group");
CMD("show bsc");
CMD("show bstun");
CMD("show buffers");
CMD("show busyout");

CMD("show cable");
CMD("show cable-diagnostics");
CMD("show calendar");
CMD("show call");
CMD("show call-home");
CMD("show call-router");
CMD("show caller");
CMD("show callmon");
CMD("show cca");
CMD("show ccm");
CMD("show ccm-manager");
CMD("show cdma");

CMD("show cdp");
CMD("show cdp entry");
CMD("show cdp interface");
CMD("show cdp neighbours");
CMD("show cdp tlv");
CMD("show cdp traffic");

CMD("show cellular");
CMD("show cem");
CMD("show ces");
CMD("show chassis");
CMD("show checkpoint");
CMD("show class");
CMD("show class-map");

CMD("show clns cache");
CMD("show clns es-neighbours");
CMD("show clns filter-expr");
CMD("show clns filter-set");
CMD("show clns interface");
CMD("show clns is-neighbours");
CMD("show clns neighbour areas");
CMD("show clns neighbours");
CMD("show clns protocol");
CMD("show clns route");
CMD("show clns traffic");

CMD("show clock");
CMD("show cls");
CMD("show cmts");
CMD("show cofp");
CMD("show compress");
CMD("show configuration");
CMD("show connect");
CMD("show connection");
CMD("show content-scan");
CMD("show context");
CMD("show control-plane");
CMD("show controller");
CMD("show controllers");
CMD("show cops");
CMD("show cot");
CMD("show counters");
CMD("show coverage");
CMD("show cpd");
CMD("show crm");
CMD("show crypto");
CMD("show csm");
CMD("show cube");
CMD("show cwan");
CMD("show cwmp");
CMD("show cwtlc");

CMD("show dampening interface");
CMD("show data-corruption");
CMD("show data-store");
CMD("show database");
CMD("show debug");
CMD("show debugging");
CMD("show declassify");
CMD("show decnet");
CMD("show depi");
CMD("show derived-config");
CMD("show device-sensor");
CMD("show dhcp");
CMD("show diagnostic");
CMD("show dial-peer");
CMD("show dial-shelf");
CMD("show dialer");
CMD("show dialplan");
CMD("show diameter");
CMD("show disk");
CMD("show dlsw");
CMD("show dmvpn");
CMD("show dn-numbers");
CMD("show dnsix");
CMD("show dot11");
CMD("show dot1q-tunnel");
CMD("show dot1x");
CMD("show drip");
CMD("show dsi");
CMD("show dsip");
CMD("show dsl");
CMD("show dsp-group");
CMD("show dspfarm");
CMD("show dspu");
CMD("show dss");
CMD("show dxi");

CMD("show eap");
CMD("show echo-cancel");
CMD("show eigrp");
CMD("show entry");
CMD("show environment");
CMD("show eobc");
CMD("show eou");
CMD("show epm");
CMD("show erm");
CMD("show errdisable");
CMD("show esmc");
CMD("show etherchannel");
CMD("show ethernet");
CMD("show event");
CMD("show event-manager");
CMD("show extended");

CMD("show fabric");
CMD("show facility-alarm");
CMD("show fastblk");
CMD("show file");
CMD("show firewall");
CMD("show flh-log");
CMD("show flow");
CMD("show flow-sampler");
CMD("show fm");
CMD("show format");
CMD("show fpm");
CMD("show frame-relay");
CMD("show fras");
CMD("show fras-host");
CMD("show funi");

CMD("show gatekeeper");
CMD("show gateway");
CMD("show ggsn");
CMD("show gprs");
CMD("show gsr");
CMD("show gtp");
CMD("show gvrp");

CMD("show h323");
CMD("show hardware");
CMD("show hccp");
CMD("show health-monitor");
CMD("show history");
CMD("show hosts");
CMD("show http");
CMD("show hub");
CMD("show hw-module");
CMD("show hw-programmable");

CMD("show icc");
CMD("show idb");
CMD("show identity");
CMD("show ima");
CMD("show interface");
CMD("show interfaces");
CMD("show inventory");
CMD("show ip");
CMD("show ipc");
CMD("show ipdr");
CMD("show iphc-profile");
CMD("show ipv6");
CMD("show ipx");
CMD("show isdn");
CMD("show isis");
CMD("show issu");
CMD("show iua");

CMD("show kerberos");
CMD("show key");
CMD("show keymap");
CMD("show kron");

CMD("show l2cac");
CMD("show l2fib");
CMD("show l2tp");
CMD("show l2vpn");
CMD("show l3vpn");
CMD("show l4f");
CMD("show lacp");
CMD("show lane");
CMD("show lat");
CMD("show ldap");
CMD("show license");
CMD("show line");
CMD("show link");
CMD("show lisp");
CMD("show llc2");
CMD("show lldp");
CMD("show lnm");
CMD("show local-ack");
CMD("show location");
CMD("show logging");
CMD("show login");

CMD("show mab");
CMD("show mac");
CMD("show mac-address-table");
CMD("show mace");
CMD("show management");
CMD("show mcsa");
CMD("show mdf");
CMD("show mdns");
CMD("show mdr");
CMD("show media");
CMD("show mediacard");
CMD("show mediatrace");
CMD("show memory");
CMD("show metadata");
CMD("show mgcp");
CMD("show microcode");
CMD("show mlrib");
CMD("show mls");
CMD("show mmls");
CMD("show mmrp");
CMD("show mobility");
CMD("show modem");
CMD("show modem-pool");
CMD("show modemcap");
CMD("show monitor");
CMD("show mpf");
CMD("show mpls");
CMD("show mpoa");
CMD("show mrcp");
CMD("show msfc");
CMD("show mtm");
CMD("show mux");
CMD("show mvr");
CMD("show mvrp");
CMD("show mwi");

CMD("show nat64");
CMD("show nbf");
CMD("show ncia");
CMD("show netbios-cache");
CMD("show netconf");
CMD("show network-clocks");
CMD("show nextport");
CMD("show nhrp");
CMD("show nls");
CMD("show nmsp");
CMD("show node");
CMD("show ntp");
CMD("show num-exp");

CMD("show object-group");
CMD("show odm-format");
CMD("show oer");
CMD("show ospfv3");
CMD("show otv");

CMD("show packet-cable");
CMD("show pagp");
CMD("show parameter-map");
CMD("show parser");
CMD("show pas");
CMD("show pci");
CMD("show performance");
CMD("show pfr");
CMD("show platform");
CMD("show plim");
CMD("show policy-firewall");
CMD("show policy-manager");
CMD("show policy-map");
CMD("show port");
CMD("show port-security");
CMD("show pots");
CMD("show power");
CMD("show ppp");
CMD("show pppoa");
CMD("show pppoe");
CMD("show presence");
CMD("show private-hosts");
CMD("show privilege");
CMD("show processes");
CMD("show profile");
CMD("show protocols");
CMD("show proxy");
CMD("show ptp");
CMD("show pw-udp");
CMD("show pxf");

CMD("show qbm");
CMD("show qdm");
CMD("show qllc");
CMD("show queue");

CMD("show radius");
CMD("show radius-proxy");
CMD("show random-detect-group");
CMD("show raw");
CMD("show rawmsg");
CMD("show rbscp");
CMD("show redirect");
CMD("show redundancy");
CMD("show region");
CMD("show registry");
CMD("show reload");
CMD("show resource");
CMD("show resource-pool");
CMD("show rmon");
CMD("show route-map");
CMD("show route-tag");
CMD("show router-guard");
CMD("show rpc");
CMD("show rudpv0");
CMD("show rudpv1");
CMD("show running");
CMD("show running-config");

CMD("show sampler");
CMD("show sasl");
CMD("show sbc");
CMD("show sccp");
CMD("show scp");
CMD("show sctp");
CMD("show sdllc");
CMD("show sdspfarm");
CMD("show secure");
CMD("show service");
CMD("show service-group");
CMD("show service-module");
CMD("show service-routing");
CMD("show sessions");
CMD("show settlement");
CMD("show sgbp");
CMD("show sgcp");
CMD("show sgi");
CMD("show shared-line");
CMD("show shell");
CMD("show sip");
CMD("show sip-disk");
CMD("show sip-ua");
CMD("show slot");
CMD("show smds");
CMD("show smf");
CMD("show smm");
CMD("show smrp");
CMD("show snasw");
CMD("show snmp");
CMD("show sntp");
CMD("show sockets");
CMD("show software");
CMD("show source-bridge");
CMD("show span");
CMD("show spanning-tree");
CMD("show spe");
CMD("show srcp");
CMD("show srp");
CMD("show ss7");
CMD("show sscop");
CMD("show sse");
CMD("show ssg");
CMD("show ssh");
CMD("show ssl-proxy");
CMD("show ssm");
CMD("show sss");
CMD("show stacks");
CMD("show standby");
CMD("show startup-config");
CMD("show stcapp");
CMD("show storm-control");
CMD("show stun");
CMD("show subscriber");
CMD("show subscriber-policy");

CMD("show table-map");
CMD("show tacacs");
CMD("show tarp");
CMD("show tcam");
CMD("show tcp");
CMD("show tdm");
CMD("show tech-support");
CMD("show template");
CMD("show terminal");
CMD("show time-range");
CMD("show tn3270");
CMD("show topology");
CMD("show trace");
CMD("show track");
CMD("show traffic-shape");
CMD("show translate");
CMD("show translation-rule");
CMD("show transport-map");
CMD("show trunk");
CMD("show ttycap");
CMD("show tunnel");

CMD("show udld");
CMD("show udp");
CMD("show upgrade");
CMD("show usb");
CMD("show usb-devices");
CMD("show usb-token");
CMD("show user-group");
CMD("show users");

CMD("show vasi");
CMD("show vc-group");
CMD("show vdev");
CMD("show version");
CMD("show vfc");
CMD("show vfi");
CMD("show video");
CMD("show vlans");
CMD("show vmi");
CMD("show vnet");
CMD("show voice");
CMD("show voip");
CMD("show vpdn");
CMD("show vrf");
CMD("show vrrp");
CMD("show vrrs");

CMD("show waas");
CMD("show wccp");
CMD("show webvpn");
CMD("show wlccp");
CMD("show wrr-queue");
CMD("show wsma");

CMD("show x25");
CMD("show x28");
CMD("show x29");
CMD("show xconnect");
CMD("show xcsp");
CMD("show xdr");
CMD("show xsd-format");
CMD("show xsm");
CMD("show xtagatm");

CMD("show zone");
CMD("show zone-pair");

CMD("snmp");
CMD("snmp-server");
CMD("source-bridge");
CMD("spanning-tree");
CMD("standby");
CMD("standby-group");
CMD("start");
CMD("start-character");
CMD("start-chat");
CMD("start-forwarding-agent");
CMD("start-time");
CMD("startup");
CMD("state-machine");
CMD("state-tracks-signal");
CMD("stop-bits");
CMD("stop-character");
CMD("storage");
CMD("store-rule");
CMD("storm-control");
CMD("stream-list");
CMD("street-address");
CMD("switchport");
CMD("subscriber");
CMD("subscriber-policy");
CMD("table-map");
CMD("tacacs");
CMD("tacacs-server");
CMD("tarp");
CMD("tech-support");
CMD("terminal-queue");
CMD("tftp-server");
CMD("time-range");
CMD("trace");
CMD("track");
CMD("translate");
CMD("transport-map");
CMD("trill");
CMD("ttycap");
CMD("udld");
CMD("user-group");
CMD("username");
CMD("virtual");
CMD("virtual-address");
CMD("virtual-profile");
CMD("virtual-template");

// vlan //

CMD("vlan");
CMD("vlan access-log");
CMD("vlan access-map");
CMD("vlan accounting");
CMD("vlan database");
CMD("vlan dot1q tag native");
CMD("vlan filter");
CMD("vlan group");
CMD("vlan if-descriptor detail");
CMD("vlan internal allocation policy");
CMD("vlan list");
CMD("vlan mapping dot1q");
CMD("vlan port provisioning");

CMD("vlan-id dot1q");
CMD("vlan-range dot1q");
CMD("vmwi");

// vnet //

CMD("vnet tag");
CMD("vnet trunk");

CMD("vofr");
CMD("voice");
CMD("voice-card");
CMD("voice-class");
CMD("voice-port");
CMD("voice-service");
CMD("voicecap");
CMD("voip");
CMD("volume");

// vpdn //

CMD("vpdn aaa");
CMD("vpdn authenticate-before-forward");
CMD("vpdn authorize");
CMD("vpdn domain-delimiter");
CMD("vpdn enable");
CMD("vpdn group");
CMD("vpdn history failure");
CMD("vpdn history failure cause normal");
CMD("vpdn incoming");
CMD("vpdn ip udp ignore checksum");
CMD("vpdn l2tp");
CMD("vpdn logging");
CMD("vpdn multi-hop");
CMD("vpdn outgoing");
CMD("vpdn pmtu");
CMD("vpdn profile");
CMD("vpdn redirect");
CMD("vpdn search-order");
CMD("vpdn session");
CMD("vpdn soft-shutdown");
CMD("vpdn source-ip");
CMD("vpdn tunnel");

CMD("vpdn-group <WORD>");
CMD("vpdn-template <WORD>");

CMD("vpls-id");
CMD("vpn");

// vrf //

CMD("[no] vrf definition <WORD>");
CMD("[no] vrf forwarding");
CMD("[no] vrf list <WORD>");
CMD("[no] vrf selection source");
CMD("[no] vrf upgrade-cli");

CMD("vrf-id");
CMD("vrf-name");

// vrrp //

CMD("vrrp authentication");
CMD("vrrp delay");
CMD("vrrp description");
CMD("vrrp ip");
CMD("vrrp name");
CMD("vrrp preempt");
CMD("vrrp priority");
CMD("vrrp shutdown");
CMD("vrrp sso");
CMD("vrrp timers advertise");
CMD("vrrp timers learn");
CMD("vrrp track");

// vrrs //

CMD("vrrs follow");
CMD("vrrs interface-state");
CMD("vrrs mac-address");

// vty-async //

CMD("vty-async dynamic-routing");
CMD("vty-async header-compression");
CMD("vty-async ipx ppp-client loopback");
CMD("vty-async keepalive");
CMD("vty-async mtu");
CMD("vty-async ppp authentication");
CMD("vty-async ppp use-tacacs");
CMD("vty-async virtual-template");

// vxml //

CMD("vxml allow-star-digit");
CMD("vxml audio-error");
CMD("vxml tree memory");
CMD("vxml version 2.0");

// waas //

CMD("waas cm-register url");
CMD("waas config");
CMD("waas enable");
CMD("waas export");

CMD("waas-ssl-trustpoint");

// wanphy //

CMD("wanphy flag j1 transmit");
CMD("wanphy report-alarm");
CMD("wanphy threshold");

CMD("warm-reboot");
CMD("warrant");
CMD("watcher");
CMD("web-agent-url");

// webvpn //

CMD("webvpn cofp");
CMD("webvpn context");
CMD("webvpn create template");
CMD("webvpn enable");
CMD("webvpn gateway");
CMD("webvpn import svc profile");
CMD("webvpn install");
CMD("webvpn sslvpn-vif nat");

CMD("webvpn-homepage");

// wlccp //

CMD("wlccp authentication-server client");
CMD("wlccp authentication-server infrastructure");
CMD("wlccp wds priority interface");

// write //

CMD("write core");
CMD("write erase");
CMD("write memory");
CMD("write mib-data");
CMD("write network");
CMD("write terminal");

// wrr-queue //

CMD("wrr-queue bandwidth");
CMD("wrr-queue cos-map");
CMD("wrr-queue dscp-map");
CMD("wrr-queue queue-limit");
CMD("wrr-queue random-detect");
CMD("wrr-queue threshold");

// wsma //

CMD("wsma agent");
CMD("wsma dhcp");
CMD("wsma id");
CMD("wsma profile initiator");
CMD("wsma profile listener");

CMD("wsse");

// x25 //

CMD("x25 accept-reverse");
CMD("x25 address");
CMD("x25 alias");
CMD("x25 aodi");
CMD("x25 bfe-decision");
CMD("x25 bfe-emergency");
CMD("x25 call-record");
CMD("x25 default");
CMD("x25 facility");
CMD("x25 failover");
CMD("x25 hic");
CMD("x25 hoc");
CMD("x25 hold-queue");
CMD("x25 hold-vc-timer");
CMD("x25 host");
CMD("x25 htc");
CMD("x25 hunt-group");
CMD("x25 idle");
CMD("x25 ip-precedence");
CMD("x25 ips");
CMD("x25 lic");
CMD("x25 link-restart");
CMD("x25 loc");
CMD("x25 ltc");
CMD("x25 map");
CMD("x25 map bridge");
CMD("x25 map cmns");
CMD("x25 map compressed-tcp");
CMD("x25 map pad");
CMD("x25 map ppp");
CMD("x25 map qllc");
CMD("x25 map rbp local");
CMD("x25 map rbp remote");
CMD("x25 modulo");
CMD("x25 nvc");
CMD("x25 ops");
CMD("x25 pad-access");
CMD("x25 profile");
CMD("x25 pvc");
CMD("x25 pvc qllc");
CMD("x25 pvc rbp local");
CMD("x25 pvc rbp remote");
CMD("x25 pvc translate ruleset");
CMD("x25 relay-vc-number");
CMD("x25 remote-red");
CMD("x25 retry");
CMD("x25 roa");
CMD("x25 rotary");
CMD("x25 route");
CMD("x25 routing");
CMD("x25 security call-conf address out");
CMD("x25 security clamn");
CMD("x25 security crcdn");
CMD("x25 subaddress");
CMD("x25 subscribe cug-service");
CMD("x25 subscribe flow-control");
CMD("x25 subscribe local-cug");
CMD("x25 subscribe packet-size");
CMD("x25 subscribe throughput");
CMD("x25 subscribe window-size");
CMD("x25 suppress-called-address");
CMD("x25 suppress-calling-address");
CMD("x25 t10");
CMD("x25 t11");
CMD("x25 t12");
CMD("x25 t13");
CMD("x25 t20");
CMD("x25 t21");
CMD("x25 t22");
CMD("x25 t23");
CMD("x25 threshold");
CMD("x25 use-source-address");
CMD("x25 version");
CMD("x25 win");
CMD("x25 wout");

// x28 //

CMD("x28 no-outgoing");
CMD("x28 no-padding");

// x29 //

CMD("x29 access-list");
CMD("x29 invite-clear-time");
CMD("x29 profile");

CMD("x3");
CMD("x75");

// xauth //

CMD("xauth user-id mode");

// xconnect //

CMD("xconnect backup force-switchover");
CMD("xconnect encapsulation mpls");
CMD("xconnect logging pseudowire status");
CMD("xconnect logging redundancy");

CMD("xcopy");

CMD("xml");
CMD("xmodem");

// xot //

CMD("xot access-group");

// xsm //

CMD("xsm dvdm");
CMD("xsm edm");
CMD("xsm history");
CMD("xsm privilege configuration level");
CMD("xsm privilege monitor level");
CMD("xsm vdm");

CMD("xsvc");

// xtr //

CMD("xtr instance-id");

CMD("yellow");

// zone //

CMD("zone access");
CMD("zone bandwidth");
CMD("zone circuit-id");
CMD("zone cluster local");
CMD("zone cluster remote");
CMD("zone local");
CMD("zone pair");
CMD("zone prefix");
CMD("zone qos");
CMD("zone remote");
CMD("zone security");
CMD("zone subnet");

// zone-member //

CMD("zone-member security");

// zone-pair //

CMD("zone-pair security");
