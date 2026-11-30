#include "common/abi.h"
#include "graphics/shader/shader.h" // ShaderRegister, passed by value to wrapped exports
#include "libs/agc.h"
#include "libs/agcDiff.h"
#include "libs/libs.h"
#include "loader/symbolDatabase.h"

namespace Libs {

namespace Graphics::Agc {

LIB_NAME("Agc", "Agc");

// Registers the HLE export, or with KYTY_AGC_REFERENCE a wrapper that also runs the real library's
// export and compares (libs/agcDiff.h).
// NOLINTNEXTLINE(cppcoreguidelines-macro-usage)
#define AGC_FUNC(n, f)                                                                             \
	if (Agc::AgcDiff::Requested()) {                                                              \
		auto* wrapped = &Agc::AgcDiff::Wrap<&f, __LINE__>::Call;                                  \
		Agc::AgcDiff::Register(reinterpret_cast<const void*>(wrapped), n, #f);                    \
		LIB_FUNC(n, wrapped);                                             \
	} else {                                                                                       \
		LIB_FUNC(n, f);                                                                            \
	}

LIB_DEFINE(InitAgcDriver_1) {
	LIB_FUNC("23LRUSvYu1M", AgcInit);
	LIB_FUNC("2JtWUUiYBXs", AgcGetRegisterDefaults2);
	LIB_FUNC("wRbq6ZjNop4", AgcGetRegisterDefaults2Internal);
	LIB_FUNC("f3dg2CSgRKY", AgcCreateShader);
	LIB_FUNC("dolOmWH+huQ", AgcGetFusedShaderSize);
	LIB_FUNC("fd5Bp5tGTgo", AgcFuseShaderHalves_0200);
	LIB_FUNC("nApJjpKNBl4", AgcFuseShaderHalves);
	LIB_FUNC("vcmNN+AAXnY", AgcSetCxRegIndirectPatchSetAddress);
	LIB_FUNC("Qrj4c+61z4A", AgcSetShRegIndirectPatchSetAddress);
	LIB_FUNC("6lNcCp+fxi4", AgcSetUcRegIndirectPatchSetAddress);
	LIB_FUNC("whb1RL7K4Ss", AgcSetCxRegIndirectPatchSetNumRegisters);
	LIB_FUNC("nCUgItdN2ms", AgcSetShRegIndirectPatchSetNumRegisters);
	LIB_FUNC("fRG-JOH5+sI", AgcSetUcRegIndirectPatchSetNumRegisters);
	LIB_FUNC("d-6uF9sZDIU", AgcSetCxRegIndirectPatchAddRegisters);
	LIB_FUNC("z2duB-hHQSM", AgcSetShRegIndirectPatchAddRegisters);
	LIB_FUNC("vRoArM9zaIk", AgcSetUcRegIndirectPatchAddRegisters);
	LIB_FUNC("D9sr1xGUriE", AgcCreatePrimState);
	LIB_FUNC("Y3ymLfZ1384", AgcUpdatePrimState);
	LIB_FUNC("NKIzURsgV7I", AgcGetGsOversubscription);
	LIB_FUNC("HV4j+E0MBHE", AgcCreateInterpolantMapping);
	LIB_FUNC("V++UgBtQhn0", AgcGetDataPacketPayloadAddress);
	LIB_FUNC("s+VGAMDQ0AQ", AgcGetDataPacketPayloadRange);
	LIB_FUNC("fPSCdQxgpSw", AgcWriteDataPatchSetAddressOrOffset);
	LIB_FUNC("2BS4EtAaF28", AgcJumpPatchSetTarget);
	LIB_FUNC("h9z6+0hEydk", AgcSuspendPoint);
	LIB_FUNC("qj7QZpgr9Uw", AgcDcbContextStateOp);
	LIB_FUNC("H6vHS5cidSA", AgcDcbContextStateOpGetSize);
	LIB_FUNC("BfBDZGbti7A", AgcGetIsTrinityMode);
	LIB_FUNC("dbOlWdppb4o", AgcCreateInterpolantMapping2);

	AGC_FUNC("23LRUSvYu1M", Agc::AgcInit);
	AGC_FUNC("2JtWUUiYBXs", Agc::AgcGetRegisterDefaults2);
	AGC_FUNC("wRbq6ZjNop4", Agc::AgcGetRegisterDefaults2Internal);
	AGC_FUNC("f3dg2CSgRKY", Agc::AgcCreateShader);
	AGC_FUNC("dolOmWH+huQ", Agc::AgcGetFusedShaderSize);
	AGC_FUNC("fd5Bp5tGTgo", Agc::AgcFuseShaderHalves_0200);
	AGC_FUNC("nApJjpKNBl4", Agc::AgcFuseShaderHalves);
	AGC_FUNC("vcmNN+AAXnY", Agc::AgcSetCxRegIndirectPatchSetAddress);
	AGC_FUNC("Qrj4c+61z4A", Agc::AgcSetShRegIndirectPatchSetAddress);
	AGC_FUNC("6lNcCp+fxi4", Agc::AgcSetUcRegIndirectPatchSetAddress);
	AGC_FUNC("whb1RL7K4Ss", Agc::AgcSetCxRegIndirectPatchSetNumRegisters);
	AGC_FUNC("nCUgItdN2ms", Agc::AgcSetShRegIndirectPatchSetNumRegisters);
	AGC_FUNC("fRG-JOH5+sI", Agc::AgcSetUcRegIndirectPatchSetNumRegisters);
	AGC_FUNC("d-6uF9sZDIU", Agc::AgcSetCxRegIndirectPatchAddRegisters);
	AGC_FUNC("z2duB-hHQSM", Agc::AgcSetShRegIndirectPatchAddRegisters);
	AGC_FUNC("vRoArM9zaIk", Agc::AgcSetUcRegIndirectPatchAddRegisters);
	AGC_FUNC("D9sr1xGUriE", Agc::AgcCreatePrimState);
	AGC_FUNC("Y3ymLfZ1384", Agc::AgcUpdatePrimState);
	AGC_FUNC("NKIzURsgV7I", Agc::AgcGetGsOversubscription);
	AGC_FUNC("HV4j+E0MBHE", Agc::AgcCreateInterpolantMapping);
	AGC_FUNC("V++UgBtQhn0", Agc::AgcGetDataPacketPayloadAddress);
	AGC_FUNC("s+VGAMDQ0AQ", Agc::AgcGetDataPacketPayloadRange);
	AGC_FUNC("fPSCdQxgpSw", Agc::AgcWriteDataPatchSetAddressOrOffset);
	AGC_FUNC("2BS4EtAaF28", Agc::AgcJumpPatchSetTarget);
	AGC_FUNC("h9z6+0hEydk", Agc::AgcSuspendPoint);
	AGC_FUNC("qj7QZpgr9Uw", Agc::AgcDcbContextStateOp);
	AGC_FUNC("H6vHS5cidSA", Agc::AgcDcbContextStateOpGetSize);
	AGC_FUNC("BfBDZGbti7A", Agc::AgcGetIsTrinityMode);
	AGC_FUNC("dbOlWdppb4o", Agc::AgcCreateInterpolantMapping2);

	AGC_FUNC("F0ZXt5q0ZTA", Agc::AgcDriverGetDefaultOwner);
	AGC_FUNC("F0Y42t-3e18", Agc::AgcDriverInitResourceRegistration);
	AGC_FUNC("AOLcoIkQDgM", Agc::AgcDriverQueryResourceRegistrationUserMemoryRequirements);
	AGC_FUNC("uJziRsODk1c", Agc::AgcDriverGetResourceRegistrationMaxNameLength);
	AGC_FUNC("X-Nm5KLREeg", Agc::AgcDriverRegisterOwner);
	AGC_FUNC("W5z4eZrjEas", Agc::AgcDriverRegisterResource);
	AGC_FUNC("ZLJk9r2+2Aw", Agc::AgcDriverUnregisterOwnerAndResources);
	AGC_FUNC("pWLG7WOpVcw", Agc::AgcDriverUnregisterResource);
	AGC_FUNC("3AyTaWcF-H8", Agc::AgcDriverRegisterWorkloadStream);
	AGC_FUNC("n5ElQVYsU1A", Agc::AgcDriverUnregisterWorkloadStream);
	AGC_FUNC("t8PLXbBCiRA", Agc::AgcDriverGetWorkloadStreamInfo);

	AGC_FUNC("LtTouSCZjHM", Agc::AgcCbNop);
	AGC_FUNC("t7PlZ9nt5Lc", Agc::AgcCbNopGetSize);
	AGC_FUNC("k3GhuSNmBLU", Agc::AgcCbDispatch);
	AGC_FUNC("Abendgtz+3o", Agc::AgcCbDispatchGetSize);
	AGC_FUNC("w1KFAHVqpaU", Agc::AgcCbBranch);
	AGC_FUNC("uZW-mqsxkrM", Agc::AgcCbBranchGetSize);
	AGC_FUNC("7Wa3aeJgeVU", Agc::AgcBranchPatchSetThenTarget);
	AGC_FUNC("n2fD4A+pb+g", Agc::AgcCbSetShRegisterRangeDirect);
	AGC_FUNC("bxGoVxpdSPQ", Agc::AgcCbSetShRegisterRangeDirectGetSize);
	AGC_FUNC("UZbQjYAwwXM", Agc::AgcCbSetShRegistersDirect);
	AGC_FUNC("03RZmELWWzw", Agc::AgcCbSetUcRegistersDirect);
	AGC_FUNC("wr23dPKyWc0", Agc::AgcCbReleaseMem);
	AGC_FUNC("hL7C0IRpWZI", Agc::AgcCbQueueEndOfPipeActionGetSize);
	AGC_FUNC("T6xuVw0KUJo", Agc::AgcDebugRaiseException);
	AGC_FUNC("JrtiDtKeS38", Agc::AgcAcbResetQueue);
	AGC_FUNC("cFazmnXpJOE", Agc::AgcAcbEventWrite);
	AGC_FUNC("KT-hTp-Ch14", Agc::AgcAcbAcquireMem);
	AGC_FUNC("ewobAQeMo5k", Agc::AgcAcbAcquireMemGetSize);
	AGC_FUNC("qyM2bxYFPAk", Agc::AgcAcbCondExec);
	AGC_FUNC("ozKzBP4aki4", Agc::AgcAcbCondExecGetSize);
	AGC_FUNC("e1DFTg+Sd8U", Agc::AgcAcbJump);
	AGC_FUNC("b-oySn+G2tE", Agc::AgcAcbJumpGetSize);
	AGC_FUNC("DwICrVxerkY", Agc::AgcAcbRewind);
	AGC_FUNC("htn36gPnBk4", Agc::AgcAcbWaitRegMem);
	AGC_FUNC("q4VuU-QsLOE", Agc::AgcAcbMemSemaphore);
	AGC_FUNC("idlaArvdXEs", Agc::AgcAcbWaitOnAddressGetSize);
	AGC_FUNC("-RnpfpxIhec", Agc::AgcAcbDmaData);
	AGC_FUNC("qzMN2XKGA4k", Agc::AgcAcbCopyData);
	AGC_FUNC("CbQh3DKMSno", Agc::AgcAcbCopyDataGetSize);
	AGC_FUNC("j3EtxFkSIhQ", Agc::AgcAcbDispatchIndirect);
	AGC_FUNC("eZ4+17OQz4Q", Agc::AgcAcbWriteData);
	AGC_FUNC("xAeBOa0A3kk", Agc::AgcAcbSetMarker);
	AGC_FUNC("cpCILPya5Zk", Agc::AgcAcbPushMarker);
	AGC_FUNC("6mFxkVqdmbQ", Agc::AgcAcbPopMarker);
	AGC_FUNC("ebixW91gpPw", Agc::AgcAcbSetFlip);
	AGC_FUNC("GPbUp9jXQa8", Agc::AgcAcbWaitUntilSafeForRendering);
	AGC_FUNC("rVOmPz2RBlg", Agc::AgcAcbSetWorkloadsActive);
	AGC_FUNC("opR1JeJZCBU", Agc::AgcAcbSetWorkloadComplete);
	AGC_FUNC("TRO721eVt4g", Agc::AgcDcbResetQueue);
	AGC_FUNC("MWiElSNE8j8", Agc::AgcDcbWaitUntilSafeForRendering);
	AGC_FUNC("LFSPFmGc9Hg", Agc::AgcDcbSetWorkloadsActive);
	AGC_FUNC("hEK26Wdny6s", Agc::AgcDcbSetWorkloadComplete);
	AGC_FUNC("QhCbS4X9Rl8", Agc::AgcDcbSetMarker);
	AGC_FUNC("pFLArOT53+w", Agc::AgcDcbSetShRegisterDirect);
	AGC_FUNC("LHFXRrlTPD8", Agc::AgcDcbSetCxRegisterDirect);
	AGC_FUNC("1DeUNpRIDDA", Agc::AgcDcbSetCxRegisterDirectGetSize);
	AGC_FUNC("w4-d0n60hdo", Agc::AgcDcbSetUcRegisterDirect);
	AGC_FUNC("ZvwO9euwYzc", Agc::AgcDcbSetCxRegistersIndirect);
	AGC_FUNC("GBCh3zCihoU", Agc::AgcDcbSetCxRegistersIndirectGetSize);
	AGC_FUNC("-HOOCn0JY48", Agc::AgcDcbSetShRegistersIndirect);
	AGC_FUNC("nNlUtdDDvZ0", Agc::AgcDcbSetShRegistersIndirectGetSize);
	AGC_FUNC("hvUfkUIQcOE", Agc::AgcDcbSetUcRegistersIndirect);
	AGC_FUNC("GIIW2J37e70", Agc::AgcDcbSetIndexSize);
	AGC_FUNC("l4fM9K-Lyks", Agc::AgcDcbSetIndexBuffer);
	AGC_FUNC("8N2tmT3jmC8", Agc::AgcDcbSetIndexCount);
	AGC_FUNC("tSBxhAPyytQ", Agc::AgcDcbSetNumInstances);
	AGC_FUNC("6DFuRKT4C9w", Agc::AgcDcbSetNumInstancesGetSize);
	AGC_FUNC("q88lQ+GP5Yk", Agc::AgcDcbDrawIndex);
	AGC_FUNC("6ee9Hd3EWXQ", Agc::AgcDcbDrawIndexGetSize);
	AGC_FUNC("Ikfdt-rIqCE", Agc::AgcJumpPatchSetTarget_0300);
	AGC_FUNC("Rlx+bykm0r0", Agc::AgcDcbDrawIndexMultiInstanced);
	AGC_FUNC("mR9j7+SfM34", Agc::AgcDcbDrawIndexMultiInstancedGetSize);
	AGC_FUNC("Yw0jKSqop+E", Agc::AgcDcbDrawIndexAuto);
	AGC_FUNC("WrdP9Zxx3lQ", Agc::AgcDcbDrawIndexAutoGetSize);
	AGC_FUNC("B+aG9DUnTKA", Agc::AgcDcbDrawIndexOffset);
	AGC_FUNC("qMlfB1ZhMDc", Agc::AgcDcbDrawIndexOffsetGetSize);
	AGC_FUNC("RmaJwLtc8rY", Agc::AgcDcbSetBaseIndirectArgs);
	AGC_FUNC("1q1titRBL6o", Agc::AgcDcbDrawIndirect);
	AGC_FUNC("cxPZ4Wgvdj8", Agc::AgcDcbDrawIndirectGetSize);
	AGC_FUNC("kUlvghKs-mA", Agc::AgcDcbDrawIndirectMulti);
	AGC_FUNC("t1vNu082-jM", Agc::AgcDcbDrawIndexIndirect);
	AGC_FUNC("ypVBz4uPKcQ", Agc::AgcDcbDrawIndexIndirectMulti);
	AGC_FUNC("CtB+A9-VxO0", Agc::AgcDcbDispatchIndirect);
	AGC_FUNC("w8HVkEeXPv8", Agc::AgcDcbDispatchIndirectGetSize);
	AGC_FUNC("aJf+j5yntiU", Agc::AgcDcbEventWrite);
	AGC_FUNC("C4l9fB17t8w", Agc::AgcDcbEventWriteGetSize);
	AGC_FUNC("57labkp+rSQ", Agc::AgcDcbAcquireMem);
	AGC_FUNC("-vnlTPPXPrw", Agc::AgcDcbAcquireMemGetSize);
	AGC_FUNC("1rZSWUv1IRc", Agc::AgcDcbCopyData);
	AGC_FUNC("b5u0Jzm8TF8", Agc::AgcDcbCopyDataGetSize); // SpongeBob PPSA26893
	AGC_FUNC("WmAc2MEj6Io", Agc::AgcDcbDmaData);
	AGC_FUNC("xSAR0LTcRKM", Agc::AgcDcbJump);
	AGC_FUNC("VEGu4dixjUg", Agc::AgcDcbJumpGetSize);
	AGC_FUNC("QIXCsbipds0", Agc::AgcDcbRewindGetSize);
	AGC_FUNC("zfcxg-ewMK8", Agc::AgcDcbRewind);
	AGC_FUNC("BIPexNBSGog", Agc::AgcDcbCondExec);
	AGC_FUNC("ou16V5hh5sg", Agc::AgcDcbCondExecGetSize);
	AGC_FUNC("bbFueFP+J4k", Agc::AgcDcbSetPredication);
	AGC_FUNC("-KRzWekV120", Agc::AgcDcbSetIndexSize_0600);
	AGC_FUNC("IxYiarKlXxM", Agc::AgcDmaDataPatchSetDstAddressOrOffset);
	AGC_FUNC("cdDRpqcFGbU", Agc::AgcDmaDataPatchSetSrcAddressOrOffsetOrImmediate);
	AGC_FUNC("Lkf86B98qPc", Agc::AgcGetPacketSize);
	AGC_FUNC("w6Dj1VJt5qY", Agc::AgcSetPacketPredication);
	AGC_FUNC("n8vgpaQg6dA", Agc::AgcSetRangePredication);
	AGC_FUNC("K2mciNVxUCE", Agc::AgcSetNop);
	AGC_FUNC("i1jyy49AjXU", Agc::AgcDcbWriteData);
	AGC_FUNC("p9tI+yTvx68", Agc::AgcDcbWriteDataGetSize);
	AGC_FUNC("vuSXe69VILM", Agc::AgcDcbGetLodStats);
	AGC_FUNC("VmW0Tdpy420", Agc::AgcDcbWaitRegMem);
	AGC_FUNC("43WJ08sSugE", Agc::AgcDcbWaitOnAddressGetSize);
	AGC_FUNC("+kSrjIVxKFE", Agc::AgcDcbPushMarker);
	AGC_FUNC("H7uZqCoNuWk", Agc::AgcDcbPopMarker);
	AGC_FUNC("u2T2DiA5hRI", Agc::AgcDcbStallCommandBufferParser);
	AGC_FUNC("3KDcnM3lrcU", Agc::AgcWaitRegMemPatchAddress);
	AGC_FUNC("7nOoijNPvEU", Agc::AgcWaitRegMemPatchReference);
	AGC_FUNC("0fWWK5uG9rQ", Agc::AgcQueueEndOfPipeActionPatchAddress);
	AGC_FUNC("MlEw1feXcjg", Agc::AgcQueueEndOfPipeActionPatchData);
	AGC_FUNC("ORWsxIbk4TE", Agc::AgcCondExecPatchSetEnd);
	AGC_FUNC("YWTKOju587o", Agc::AgcCondExecPatchSetCommandAddress);
	AGC_FUNC("k-JpyR2dYAM", Agc::AgcCondExecPatchSetEnd);            // sceAgcAsyncCondExecPatchSetEnd
	AGC_FUNC("3ZWa3AoyWZQ", Agc::AgcCondExecPatchSetCommandAddress); // sceAgcAsyncCondExecPatchSetCommandAddress
	AGC_FUNC("ziVA3whp3p4", Agc::AgcRewindPatchSetRewindState);
	AGC_FUNC("eWaWyFegzgQ", Agc::AgcRewindPatchSetRewindState);      // sceAgcAsyncRewindPatchSetRewindState
	AGC_FUNC("YUeqkyT7mEQ", Agc::AgcDcbSetFlip);
	AGC_FUNC("G0jrLdvEqDw", Agc::AgcDcbMemSemaphore);
	AGC_FUNC("1-gUn1PI4Sw", Agc::AgcDcbAtomicMem);
	AGC_FUNC("XKKuA6VkSRc", Agc::AgcAcbAtomicMem);
	AGC_FUNC("oz6zQq1JwCE", Agc::AgcDcbAtomicMemGetSize);
	AGC_FUNC("da1Sm8-QDoU", Agc::AgcAcbAtomicMemGetSize);
	AGC_FUNC("7toV+elXqNM", Agc::AgcCbCondWrite);
	AGC_FUNC("FuVbkyKlf+s", Agc::AgcCbCondWriteGetSize);
	AGC_FUNC("0ZOG0jc9nRg", Agc::AgcAcbRewindGetSize);
	AGC_FUNC("2ccJz9LQI+w", Agc::AgcDcbDmaDataGetSize);
	AGC_FUNC("M0ttm8h7SKA", Agc::AgcAcbDmaDataGetSize);
	AGC_FUNC("PxKWV2fVAps", Agc::AgcAcbDispatchIndirectGetSize);
	AGC_FUNC("Y-5vneiBtzk", Agc::AgcAcbEventWriteGetSize);
	AGC_FUNC("ca4KPvp0qLQ", Agc::AgcDcbSetIndexSizeGetSize);
	AGC_FUNC("j4emHHndCPY", Agc::AgcDcbSetIndexBufferGetSize);
	AGC_FUNC("mljzuGDZRQ4", Agc::AgcDcbSetIndexCountGetSize);
	AGC_FUNC("mStuvI0zOtc", Agc::AgcDcbDrawIndexIndirectGetSize);
	AGC_FUNC("pYoKs3lPy88", Agc::AgcDcbDrawIndirectMultiGetSize);
	AGC_FUNC("hcIxS8pmXF4", Agc::AgcAcbAtomicGdsGetSize);
	AGC_FUNC("1tB0xkLNjcw", Agc::AgcDcbAtomicGdsGetSize);
	AGC_FUNC("pH3-dfRpfA0", Agc::AgcDcbAtomicGds);
	AGC_FUNC("cduV1f0dcGQ", Agc::AgcAcbAtomicGds);
	AGC_FUNC("eCjKaqeeQ5s", Agc::AgcAcbPrimeUtcl2GetSize);
	AGC_FUNC("KjPeVduz6jU", Agc::AgcDcbPrimeUtcl2GetSize);
	AGC_FUNC("F8NLhWvFemI", Agc::AgcAcbQueueEndOfShaderActionGetSize);
	AGC_FUNC("zg6u-N6Otxs", Agc::AgcDcbQueueEndOfShaderActionGetSize);
	AGC_FUNC("9S4noWrUI0s", Agc::AgcDcbSetBaseDispatchIndirectArgsGetSize);
	AGC_FUNC("MMlmJAL7N5w", Agc::AgcDcbSetBaseDrawIndirectArgsGetSize);
	AGC_FUNC("yheJGN-ay+A", Agc::AgcDcbSetBoolPredicationEnableGetSize);
	AGC_FUNC("XN+Iuu7XsM8", Agc::AgcDcbSetZPassPredicationEnableGetSize);
	AGC_FUNC("AFIh8SQkYlQ", Agc::AgcDcbSetIndexIndirectArgsGetSize);
	AGC_FUNC("QhPDD513V0w", Agc::AgcDcbSetShRegisterDirectGetSize);
	AGC_FUNC("aP1Ki9G3++4", Agc::AgcDcbSetUcRegisterDirectGetSize);
	AGC_FUNC("UQGTw4xRlcM", Agc::AgcDcbSetUcRegistersIndirectGetSize);
	AGC_FUNC("+u6dKSLWM2o", Agc::AgcDcbStallCommandBufferParserGetSize);
	AGC_FUNC("yUBESvCCJ4I", Agc::AgcCbSetShRegistersDirectGetSize);
	AGC_FUNC("TGEZzUWLbrc", Agc::AgcCbSetUcRegistersDirectGetSize);
	AGC_FUNC("JOWmDrl+j20", Agc::AgcCbSetUcRegisterRangeDirectGetSize);
	AGC_FUNC("r98I08t+LOg", Agc::AgcDcbDrawIndexIndirectMultiGetSize);
	AGC_FUNC("jt3pl7EN17o", Agc::AgcDcbPrimeUtcl2);
	AGC_FUNC("szG7hz2yEhA", Agc::AgcAcbPrimeUtcl2);
	AGC_FUNC("0o3VDdtA6nM", Agc::AgcDcbSetIndexIndirectArgs);
	AGC_FUNC("MDLD5Ly94Xk", Agc::AgcCbSetUcRegisterRangeDirect);
	AGC_FUNC("W0WEyog0f74", Agc::AgcAcquireMemSetEngine);
	AGC_FUNC("GXBlM-ekzrI", Agc::AgcBranchPatchSetCompareAddress);
	AGC_FUNC("xb8VgcXQhvI", Agc::AgcBranchPatchSetThenTargetAddress);
	AGC_FUNC("QmfvaYpsOcI", Agc::AgcBranchPatchSetElseTargetAddress);
	AGC_FUNC("rP5xLdOf26k", Agc::AgcBranchPatchSetElseTarget);
	AGC_FUNC("J8YCgfKAMQs", Agc::AgcQueueEndOfPipeActionPatchGcrCntl);
	AGC_FUNC("T9fjQIINoeE", Agc::AgcQueueEndOfPipeActionPatchType);
	AGC_FUNC("n485EBnIWmk", Agc::AgcWaitRegMemPatchCompareFunction);
	AGC_FUNC("hXAnLgDHCoI", Agc::AgcWaitRegMemPatchMask);
	AGC_FUNC("eAy8eGNsCuU", Agc::AgcWriteDataPatchCachePolicy);
	AGC_FUNC("y5K5tPktiL8", Agc::AgcWriteDataPatchCachePolicy);
	AGC_FUNC("tmy-+rBpspY", Agc::AgcWriteDataPatchDst);
	AGC_FUNC("EJBA4dbmvfg", Agc::AgcWriteDataPatchDstSel);
	AGC_FUNC("d4NZIlguzv0", Agc::AgcWriteDataPatchAddress);
	AGC_FUNC("CQsSq6l6+kA", Agc::AgcGetDataPacketPayloadStart);
	AGC_FUNC("rUuVjyR+Rd4", Agc::AgcDcbGetLodStatsGetSize);
	AGC_FUNC("vLrBL8DQiz8", Agc::AgcDcbSetPredicationDisableGetSize);
	AGC_FUNC("ms1xVoZ-Vwc", Agc::AgcDcbBeginOcclusionQueryGetSize);
	AGC_FUNC("P1CugZ99Uzc", Agc::AgcDcbEndOcclusionQueryGetSize);
	AGC_FUNC("v3G+IipShZs", Agc::AgcSetSemaphoreMemory);
	AGC_FUNC("hFQ9pUxoLQ4", Agc::AgcGetSemaphoreLabel);
}

} // namespace Graphics::Agc

namespace Graphics::AgcDriver {

LIB_NAME("AgcDriver", "AgcDriver");

LIB_DEFINE(InitAgcDriver_1) {
	PRINT_NAME_ENABLE(true);

	LIB_FUNC("UglJIZjGssM", AgcDriver::AgcDriverSubmitDcb);
	LIB_FUNC("AhGvpITrf4M", AgcDriver::AgcDriverAgrSubmitDcb);
	LIB_FUNC("6UzEidRZwkg", AgcDriver::AgcDriverSubmitMultiDcbs);
	LIB_FUNC("+T8Xo6LtFJI", AgcDriver::AgcDriverAgrSubmitMultiDcbs);
	LIB_FUNC("b4fpgH5ZXxQ", AgcDriver::AgcDriverSubmitCommandBuffer);
	LIB_FUNC("Fj7r9EHzF38", AgcDriver::AgcDriverSubmitMultiCommandBuffers);
	LIB_FUNC("gSRnr79F8tQ", AgcDriver::AgcDriverSubmitAcb);
	LIB_FUNC("HF3YllT3mXU", AgcDriver::AgcDriverSubmitMultiAcbs);
	LIB_FUNC("w2rJhmD+dsE", AgcDriver::AgcDriverAddEqEvent);
	LIB_FUNC("DL2RXaXOy88", AgcDriver::AgcDriverDeleteEqEvent);
	LIB_FUNC("5CdQTZIQPxM", AgcDriver::AgcDriverGetEqEventType);
	LIB_FUNC("Zw7uUVPulbw", AgcDriver::AgcDriverGetEqContextId);
	LIB_FUNC("XlNp7jzGiPo", AgcDriver::AgcDriverSetTFRing);
	LIB_FUNC("MM4IZSEYytQ", AgcDriver::AgcDriverSetHsOffchipParam);
	LIB_FUNC("Ddwk4gLT5j0", AgcDriver::AgcDriverIsCaptureInProgress);
	LIB_FUNC("U9ueyEhSkF4", AgcDriver::AgcDriverRegisterDefaultOwner);
	LIB_FUNC("Um-jkyDy9rI", AgcDriver::AgcDriverGetSharedArena);
}

} // namespace Graphics::AgcDriver

LIB_DEFINE(InitAgcDriver_1) {
	Graphics::Agc::InitAgcDriver_1(s);
	Graphics::AgcDriver::InitAgcDriver_1(s);
}

} // namespace Libs
