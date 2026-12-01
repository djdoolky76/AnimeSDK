#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/LGOKPEFICAG.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define AJIOJCMCCKO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7FE2A0)
#define AJIOJCMCCKO_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x7FE320)
#define AJIOJCMCCKO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7FE2D0)
#define AJIOJCMCCKO_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x7FE310)
#define AJIOJCMCCKO_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x7FE220)
#define AJIOJCMCCKO_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x7FE260)
#define AJIOJCMCCKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x165115B0)
#define AJIOJCMCCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE1A0)

inline static constexpr unsigned int AJIOJCMCCKO_TypeDefinitionIndex = 83329;

struct alignas(4) AJIOJCMCCKO
{
	static ::AJIOJCMCCKO* StaticGet_OHKEJAAEFID()
	{
		return (::AJIOJCMCCKO*)Il2CppClass::FromTypeDefinitionIndex(AJIOJCMCCKO_TypeDefinitionIndex)->GetStaticField(0x14C60);
	}
	::LGOKPEFICAG DJOOLEHPFBD; // 0x10
	::System::Double OLGNKFCCOFA; // 0x20
	::System::Byte OBEKIMMDKBG; // 0x28
	::System::Byte _padding0[0x7];
	::System::Double CANECMLEFMG; // 0x30
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x38

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::LGOKPEFICAG OLDHAKFIDPP, ::System::Double HNADDAHLIFJ, ::System::Boolean IHJANKKEPFE, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::LGOKPEFICAG, ::System::Double, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AJIOJCMCCKO__CTOR_OFFSET))(this, JFOCNGJBBPF, OLDHAKFIDPP, HNADDAHLIFJ, IHJANKKEPFE, HPJAJLJEOJL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJIOJCMCCKO__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOJCMCCKO_HLNNLPCAHKD_OFFSET))(this);
	}
};
