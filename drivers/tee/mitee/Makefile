# SPDX-License-Identifier: GPL-2.0

# Device modules are built as external modules, where $(src) is already an
# absolute path; in an in-tree build it is relative to $(srctree).
ifneq ($(DEVICE_MODULES_PATH),)
mitee_incdir := $(DEVICE_MODULES_PATH)/drivers/tee/mitee
else ifneq ($(filter /%,$(src)),)
mitee_incdir := $(src)
else
mitee_incdir := $(srctree)/$(src)
endif
subdir-ccflags-y  += -I$(mitee_incdir)/tee
# The FF-A bus is ffa_v11.ko: its struct ffa_device is not the one in <linux/arm_ffa.h>.
subdir-ccflags-y  += -I$(mitee_incdir)/../../misc/mediatek/trusted_mem

obj-$(CONFIG_MITEE_SUPPORT) += mitee.o
mitee-y :=	\
	core.o \
	call.o \
	rpc.o \
	supp.o \
	ffa_abi.o \
	device.o \
	bench.o \
	mitee_task.o \
	mitee_memlog.o \
	mitee_smc_notify.o \
	dynamic_mem.o \
	tee/tee_core.o \
	tee/tee_shm.o \
	tee/tee_shm_pool.o
