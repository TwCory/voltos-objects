
void tcp_init(void);

int tcp_send_ack();
int tcp_send_active_rst();
int tcp_send_delayed_ack();
int tcp_send_fin();
int tcp_send_syn();
int tcp_send_synack();
