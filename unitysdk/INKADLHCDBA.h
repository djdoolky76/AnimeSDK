#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define INKADLHCDBA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7DE8A0)
#define INKADLHCDBA_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x7DE880)
#define INKADLHCDBA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7DE830)
#define INKADLHCDBA_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x7DE870)
#define INKADLHCDBA_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x7DE7B0)
#define INKADLHCDBA_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x7DE7F0)
#define INKADLHCDBA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE770)

inline static constexpr unsigned int INKADLHCDBA_TypeDefinitionIndex = 93218;

struct alignas(4) INKADLHCDBA
{
	// static const ::System::Int32 KKAEMEIMNGF = 0x0; // 0x0
	// static const ::System::Int32 IGOKCBLPNHN = 0x1; // 0x0
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x10

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN))((::PBYTE)hIl2Cpp + INKADLHCDBA__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + INKADLHCDBA_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + INKADLHCDBA_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + INKADLHCDBA_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INKADLHCDBA_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + INKADLHCDBA_HLNNLPCAHKD_OFFSET))(this);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + INKADLHCDBA_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}
};
