#include <linux/kernel.h>
#include <linux/syscalls.h>

SYSCALL_DEFINE0(my_hello_syscall)

{
    printk("Hello world - my name is Yacov\n");
    return 0;
}
