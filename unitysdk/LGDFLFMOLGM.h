#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFMKKGCFLAM.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/PipelineCamera/Optional_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Foundation { class NativeMemory; }
namespace MoleMole::Photo { class PlayableUnitBlendShapeConfig; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }

#define LGDFLFMOLGM_CEIEONPKFDO_OFFSET UNITYSDK_OFFSET(0x180E57D0)
#define LGDFLFMOLGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x180E5240)
#define LGDFLFMOLGM_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x180E5C90)
#define LGDFLFMOLGM_GLMPNLKJMKO_OFFSET UNITYSDK_OFFSET(0x180E5C30)
#define LGDFLFMOLGM_HEPMEAIHBAI_OFFSET UNITYSDK_OFFSET(0x180E55B0)
#define LGDFLFMOLGM_HKMLHDJBPIA_OFFSET UNITYSDK_OFFSET(0x180E56D0)
#define LGDFLFMOLGM_KPNHLKPDLEC_OFFSET UNITYSDK_OFFSET(0x180E5490)
#define LGDFLFMOLGM_ODHLMPOJHCP_OFFSET UNITYSDK_OFFSET(0x180E5470)
#define LGDFLFMOLGM_PFFNIJPAGBF_OFFSET UNITYSDK_OFFSET(0x180E5480)
#define LGDFLFMOLGM__CTOR_OFFSET UNITYSDK_OFFSET(0x180E4940)

inline static constexpr unsigned int LGDFLFMOLGM_TypeDefinitionIndex = 81439;

class LGDFLFMOLGM : public ::System::Object
{
public:
	// static const ::System::Int32 KNAIPLLOOOC = 0x1; // 0x0
	::MoleMole::Photo::Skeleton* BGKAOHCGJNM; // 0x10
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x18
	::Foundation::NativeMemory* BOCFEHOJAAI; // 0x20
	::UnityEngine::AvatarMask* PKNKFMKEDEG; // 0x28
	::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>> LLPLCDKHIND; // 0x30
	::System::Byte _padding0[0x8];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x40
	::UnityEngine::Animations::AnimationLayerMixerPlayable BLBIIBDBPPB; // 0xD0
	::UnityEngine::Animations::AnimationScriptPlayable LINHHOOIILA; // 0xE0
	::UnityEngine::Playables::PlayableGraph PGCMEEKLMDD; // 0xF0

	::System::Void _ctor(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN JFOCNGJBBPF, ::MoleMole::Photo::PlayableUnitBlendShapeConfig* HBJOMBHDEDL, ::Foundation::NativeVariableArray_1<::UnityEngine::Animations::PropertyStreamHandle> JBHFCEPHNPK, ::Foundation::NativeVariableArray_1<::System::Single> MFABONJCINC, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>> EAEBNBIMKBB, ::Foundation::NativeVariableArray_1<::System::Single> KJOCFPIJPLI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN, ::MoleMole::Photo::PlayableUnitBlendShapeConfig*, ::Foundation::NativeVariableArray_1<::UnityEngine::Animations::PropertyStreamHandle>, ::Foundation::NativeVariableArray_1<::System::Single>, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>>, ::Foundation::NativeVariableArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM__CTOR_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, HBJOMBHDEDL, JBHFCEPHNPK, MFABONJCINC, EAEBNBIMKBB, KJOCFPIJPLI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_DISPOSE_OFFSET))(this);
	}

	::System::Int32 ODHLMPOJHCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_ODHLMPOJHCP_OFFSET))(this);
	}

	::System::Int32 PFFNIJPAGBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_PFFNIJPAGBF_OFFSET))(this);
	}

	::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32> KPNHLKPDLEC(::System::Int32 MHHFBCHJHJE)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_KPNHLKPDLEC_OFFSET))(this, MHHFBCHJHJE);
	}

	::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32> HEPMEAIHBAI(::System::Int32 IGHMODFIONF)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_HEPMEAIHBAI_OFFSET))(this, IGHMODFIONF);
	}

	::System::Boolean HKMLHDJBPIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_HKMLHDJBPIA_OFFSET))(this);
	}

	::System::Void CEIEONPKFDO(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_CEIEONPKFDO_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Void GLMPNLKJMKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_GLMPNLKJMKO_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_EDBCNNNPDBA_OFFSET))(this, HNADDAHLIFJ);
	}
};
