/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (C) 2021 MediaTek Inc.
 *
 * Compatibility stubs for the creds vendor hooks that were removed in
 * kernel 6.18. The hooks are intentionally no-ops so the MKP cred policy
 * plumbing keeps building; the matching kernel hook points do not exist.
 */
#ifndef _MKP_CREDS_HOOKS_COMPAT_H
#define _MKP_CREDS_HOOKS_COMPAT_H

#include <linux/sched.h>
#include <linux/cred.h>

#define register_trace_android_rvh_commit_creds(fn, data) \
	((void)(fn), (void)(data), 0)
#define register_trace_android_rvh_exit_creds(fn, data) \
	((void)(fn), (void)(data), 0)
#define register_trace_android_rvh_override_creds(fn, data) \
	((void)(fn), (void)(data), 0)
#define register_trace_android_rvh_revert_creds(fn, data) \
	((void)(fn), (void)(data), 0)

#endif /* _MKP_CREDS_HOOKS_COMPAT_H */
