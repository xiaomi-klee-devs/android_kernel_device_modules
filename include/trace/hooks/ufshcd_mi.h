/* SPDX-License-Identifier: GPL-2.0 */
#undef TRACE_SYSTEM
#define TRACE_SYSTEM ufshcd
#undef TRACE_INCLUDE_PATH
#define TRACE_INCLUDE_PATH trace/hooks
#undef TRACE_INCLUDE_FILE
#define TRACE_INCLUDE_FILE ufshcd_mi
#if !defined(_TRACE_HOOK_UFSHCD_MI_H) || defined(TRACE_HEADER_MULTI_READ)
#define _TRACE_HOOK_UFSHCD_MI_H
#include <trace/hooks/vendor_hooks.h>

/*
 * Xiaomi vendor extensions used by the MI UFS driver. These tracepoints
 * are local to the MI UFS module and are not part of the GKI hook set.
 */
struct scsi_device;
struct ufs_hba;
struct ufshcd_lrb;

DECLARE_HOOK(android_vh_ufs_send_command_post_change,
	TP_PROTO(struct ufs_hba *hba, struct ufshcd_lrb *lrbp),
	TP_ARGS(hba, lrbp));

DECLARE_HOOK(android_vh_ufs_perf_huristic_ctrl,
	TP_PROTO(struct ufs_hba *hba, struct ufshcd_lrb *lrbp, int *err),
	TP_ARGS(hba, lrbp, err));

DECLARE_HOOK(android_vh_ufs_abort_success_ctrl,
	TP_PROTO(struct ufs_hba *hba, struct ufshcd_lrb *lrbp),
	TP_ARGS(hba, lrbp));

DECLARE_HOOK(android_vh_ufs_err_handler,
	TP_PROTO(struct ufs_hba *hba, bool *err_handled),
	TP_ARGS(hba, err_handled));

DECLARE_HOOK(android_vh_ufs_compl_rsp_check_done,
	TP_PROTO(struct ufs_hba *hba, struct ufshcd_lrb *lrbp, bool *done),
	TP_ARGS(hba, lrbp, done));

DECLARE_HOOK(android_vh_ufs_err_print_ctrl,
	TP_PROTO(struct ufs_hba *hba, bool *skip),
	TP_ARGS(hba, skip));

DECLARE_HOOK(android_vh_ufs_err_check_ctrl,
	TP_PROTO(struct ufs_hba *hba, bool *err_check),
	TP_ARGS(hba, err_check));

/* No longer in the vendor hook set of 7.3 */
DECLARE_HOOK(android_vh_ufs_update_sdev,
	TP_PROTO(struct scsi_device *sdev),
	TP_ARGS(sdev));

DECLARE_RESTRICTED_HOOK(android_rvh_ufs_complete_init,
			TP_PROTO(struct ufs_hba *hba),
			TP_ARGS(hba), 1);

#endif /* _TRACE_HOOK_UFSHCD_MI_H */
/* This part must be outside protection */
#include <trace/define_trace.h>
