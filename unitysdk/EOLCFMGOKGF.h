#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GICALIEJPHP.h"
#include "unitysdk/LAMJPJGEOHE.h"
#include "unitysdk/OINPAHJKBPN.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class AnimationCurve; }

#define EOLCFMGOKGF_AIIDFBEFJPI_OFFSET UNITYSDK_OFFSET(0x3D0410)
#define EOLCFMGOKGF_CDMANOGINPC_OFFSET UNITYSDK_OFFSET(0x7DC930)
#define EOLCFMGOKGF_DCGMJMGPBNL_OFFSET UNITYSDK_OFFSET(0x7DC980)
#define EOLCFMGOKGF_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x405370)
#define EOLCFMGOKGF_HFCBBPHDLPN_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define EOLCFMGOKGF_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x7DC960)
#define EOLCFMGOKGF_MIJCFIOBCHP_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define EOLCFMGOKGF_OBNPDJNANFO_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define EOLCFMGOKGF_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define EOLCFMGOKGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x154DC890)
#define EOLCFMGOKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC830)

inline static constexpr unsigned int EOLCFMGOKGF_TypeDefinitionIndex = 82975;

struct alignas(8) EOLCFMGOKGF
{
	static ::UnityEngine::AnimationCurve** StaticGet_FMANPDGNGIN()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(EOLCFMGOKGF_TypeDefinitionIndex)->GetStaticField(0x463B0);
	}
	static ::System::Func_1<::System::Single>** StaticGet_CDCFHGBHNBG()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(EOLCFMGOKGF_TypeDefinitionIndex)->GetStaticField(0x463B8);
	}
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x10
	::System::Single _PFEDEAHDBFP_k__BackingField; // 0x14
	::PipelineCamera::WorldBasicCameraDataDeltaFlag _LEPKAMBCAMG_k__BackingField; // 0x18
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* _DONNHCFAPBO_k__BackingField; // 0x20
	::System::Func_1<::System::Single>* _HFFBBIFIFEK_k__BackingField; // 0x28
	::GICALIEJPHP _EFDAKBNAHFB_k__BackingField; // 0x30

	::System::Void _ctor(::OINPAHJKBPN IBCFHHIGMCB, ::System::Single HNADDAHLIFJ, ::System::Func_1<::System::Single>* GKLKFKFMECH, ::UnityEngine::AnimationCurve* KNEGPDBIGLM, ::PipelineCamera::WorldBasicCameraDataDeltaFlag BDJGNKFLDGF, ::GICALIEJPHP JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::OINPAHJKBPN, ::System::Single, ::System::Func_1<::System::Single>*, ::UnityEngine::AnimationCurve*, ::PipelineCamera::WorldBasicCameraDataDeltaFlag, ::GICALIEJPHP))((::PBYTE)hIl2Cpp + EOLCFMGOKGF__CTOR_OFFSET))(this, IBCFHHIGMCB, HNADDAHLIFJ, GKLKFKFMECH, KNEGPDBIGLM, BDJGNKFLDGF, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOLCFMGOKGF__CCTOR_OFFSET))();
	}

	/*
	::EOLCFMGOKGF CDMANOGINPC(::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KNEGPDBIGLM, ::LAMJPJGEOHE HGILPGIMLKO)
	{
		return ((::EOLCFMGOKGF(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*, ::LAMJPJGEOHE))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_CDMANOGINPC_OFFSET))(this, HNADDAHLIFJ, KNEGPDBIGLM, HGILPGIMLKO);
	}
	*/

	::System::Func_1<::System::Single>* AIIDFBEFJPI()
	{
		return ((::System::Func_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_AIIDFBEFJPI_OFFSET))(this);
	}

	::GICALIEJPHP JBCIPGHCLLC()
	{
		return ((::GICALIEJPHP(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_JBCIPGHCLLC_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* HFCBBPHDLPN()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_HFCBBPHDLPN_OFFSET))(this);
	}

	/*
	::EOLCFMGOKGF DCGMJMGPBNL(::GICALIEJPHP JFOCNGJBBPF)
	{
		return ((::EOLCFMGOKGF(*)(::PVOID, ::GICALIEJPHP))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_DCGMJMGPBNL_OFFSET))(this, JFOCNGJBBPF);
	}
	*/

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Void MIJCFIOBCHP(::PipelineCamera::WorldBasicCameraDataDeltaFlag HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraDataDeltaFlag))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_MIJCFIOBCHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_PBNLNLFPBHJ_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraDataDeltaFlag OBNPDJNANFO()
	{
		return ((::PipelineCamera::WorldBasicCameraDataDeltaFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLCFMGOKGF_OBNPDJNANFO_OFFSET))(this);
	}
};
