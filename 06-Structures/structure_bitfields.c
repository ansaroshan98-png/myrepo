#include<stdio.h>
int main( ){
//Bit Fiels
	struct protocol{
		unsigned int flags: 32;
		unsigned int checksum: 8;
	}tcp;
	tcp.flags=12;
	printf("%u\n" ,tcp.flags);
	tcp.flags=15;
	printf("%u\n" ,tcp.flags);
	tcp.flags=10001;
	printf("%u\n" ,tcp.flags);
	printf("%d\n" ,(int)sizeof(tcp));
	return 0;
}
