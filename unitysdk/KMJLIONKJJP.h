#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFECLHCENOA.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define KMJLIONKJJP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x8109E0)
#define KMJLIONKJJP_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x810900)
#define KMJLIONKJJP_OMDNCCKLJGD_OFFSET UNITYSDK_OFFSET(0x810A10)
#define KMJLIONKJJP_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x810960)
#define KMJLIONKJJP_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x7DE870)
#define KMJLIONKJJP_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x810920)
#define KMJLIONKJJP_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x8109A0)
#define KMJLIONKJJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BA8DE0)
#define KMJLIONKJJP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8108C0)
#define KMJLIONKJJP__CTOR_OFFSET UNITYSDK_OFFSET(0x810860)

inline static constexpr unsigned int KMJLIONKJJP_TypeDefinitionIndex = 76308;

struct alignas(4) KMJLIONKJJP
{
	static ::KMJLIONKJJP* StaticGet_OHKEJAAEFID()
	{
		return (::KMJLIONKJJP*)Il2CppClass::FromTypeDefinitionIndex(KMJLIONKJJP_TypeDefinitionIndex)->GetStaticField(0xDC90);
	}
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x10
	::EFECLHCENOA DAGCHENAINA; // 0xA0

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::EFECLHCENOA JMFCDNPIHMC)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::EFECLHCENOA))((::PBYTE)hIl2Cpp + KMJLIONKJJP__CTOR_OFFSET))(this, JFOCNGJBBPF, JMFCDNPIHMC);
	}

	::System::Void _ctor_1(::GEGKBEKBOJN JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN))((::PBYTE)hIl2Cpp + KMJLIONKJJP__CTOR_1_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMJLIONKJJP__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJLIONKJJP_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + KMJLIONKJJP_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + KMJLIONKJJP_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + KMJLIONKJJP_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + KMJLIONKJJP_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + KMJLIONKJJP_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void OMDNCCKLJGD(::EFECLHCENOA EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::EFECLHCENOA))((::PBYTE)hIl2Cpp + KMJLIONKJJP_OMDNCCKLJGD_OFFSET))(this, EODBFBCGLEH);
	}
};
