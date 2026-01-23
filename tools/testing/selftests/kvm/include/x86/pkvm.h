/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef SELFTEST_KVM_PKVM_H
#define SELFTEST_KVM_PKVM_H

#include "kvm_util.h"

static inline bool is_pkvm_protected_vm(struct kvm_vm *vm)
{
	return vm->type == KVM_X86_PKVM_PROTECTED_VM;
}

#endif