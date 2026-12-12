
#define UNIX_PATH_LEN		(108)

struct sockaddr_un {
	__kernel_sa_family_t 	sun_family;
	char			sun_path[UNIX_PATH_LEN];
};
