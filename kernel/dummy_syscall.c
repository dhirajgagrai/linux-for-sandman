#include <linux/kernel.h>
#include <linux/syscalls.h>
#include <linux/sched.h>

SYSCALL_DEFINE1(dummy, long, id)
{
    printk(KERN_INFO "DUMMY_SYSCALL: ID %ld\n", id);
           
    return 0;
}
