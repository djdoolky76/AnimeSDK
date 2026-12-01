#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFECLHCENOA.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define CGHFLCCJNMB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x803E60)
#define CGHFLCCJNMB_HGGEMAOPAGJ_OFFSET UNITYSDK_OFFSET(0x803E90)
#define CGHFLCCJNMB_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x803E00)
#define CGHFLCCJNMB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x803E20)
#define CGHFLCCJNMB_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x803DF0)
#define CGHFLCCJNMB_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x803D70)
#define CGHFLCCJNMB_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x803DB0)
#define CGHFLCCJNMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x167B4EC0)
#define CGHFLCCJNMB__CTOR_OFFSET UNITYSDK_OFFSET(0x803D10)

inline static constexpr unsigned int CGHFLCCJNMB_TypeDefinitionIndex = 68901;

struct alignas(4) CGHFLCCJNMB
{
	static ::CGHFLCCJNMB* StaticGet_OHKEJAAEFID()
	{
		return (::CGHFLCCJNMB*)Il2CppClass::FromTypeDefinitionIndex(CGHFLCCJNMB_TypeDefinitionIndex)->GetStaticField(0xF120);
	}
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x10
	::HJMOFABFFLM DPFLGEDDHHK; // 0xA0

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::HJMOFABFFLM EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::HJMOFABFFLM))((::PBYTE)hIl2Cpp + CGHFLCCJNMB__CTOR_OFFSET))(this, JFOCNGJBBPF, EODBFBCGLEH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGHFLCCJNMB__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::EFECLHCENOA HGGEMAOPAGJ()
	{
		return ((::EFECLHCENOA(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHFLCCJNMB_HGGEMAOPAGJ_OFFSET))(this);
	}
};
