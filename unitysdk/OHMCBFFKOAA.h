#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/LLBKMEMFEKA.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

#define OHMCBFFKOAA_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x1C5B93E0)
#define OHMCBFFKOAA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1C5B8BC0)
#define OHMCBFFKOAA_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x1C5B8FF0)
#define OHMCBFFKOAA_ILENMDENOMI_1_OFFSET UNITYSDK_OFFSET(0x1C5B9320)
#define OHMCBFFKOAA_ILENMDENOMI_2_OFFSET UNITYSDK_OFFSET(0x1C5B9330)
#define OHMCBFFKOAA_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1C5B9180)
#define OHMCBFFKOAA_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x1C5B8FA0)
#define OHMCBFFKOAA_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x1C5B8D20)
#define OHMCBFFKOAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5B9060)

inline static constexpr unsigned int OHMCBFFKOAA_TypeDefinitionIndex = 46316;

class OHMCBFFKOAA : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x10
	::Foundation::NativeVariable_1<::System::Double> FKJAFDECPOB; // 0xA0
	::System::Byte _padding0[0x8];
	::Foundation::NativeVariable_1<::System::Int32> KDONHKGAMKP; // 0xB0
	::System::Byte _padding1[0x8];
	::LLBKMEMFEKA GCOGBEJKHPJ; // 0xC0
	::Foundation::NativeVariable_1<::System::Double> CANECMLEFMG; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMCBFFKOAA__CTOR_OFFSET))(this);
	}

	::UnityEngine::Playables::ScriptPlayable_1<::OHMCBFFKOAA*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::OHMCBFFKOAA*>(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::Foundation::NativeVariable_1<::System::Double> LHPBAGCFALE, ::Foundation::NativeVariable_1<::System::Double> JIFKLPMPILA, ::Foundation::NativeVariable_1<::System::Int32> JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeVariable_1<::System::Double>, ::Foundation::NativeVariable_1<::System::Double>, ::Foundation::NativeVariable_1<::System::Int32>))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_ILENMDENOMI_OFFSET))(this, LHPBAGCFALE, JIFKLPMPILA, JAOJEDCCMND);
	}

	::System::Void ILENMDENOMI_1(::LLBKMEMFEKA OLDHAKFIDPP)
	{
		return ((::System::Void(*)(::PVOID, ::LLBKMEMFEKA))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_ILENMDENOMI_1_OFFSET))(this, OLDHAKFIDPP);
	}

	::System::Void ILENMDENOMI_2(::GEGKBEKBOJN JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_ILENMDENOMI_2_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OHMCBFFKOAA_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
