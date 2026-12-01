#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/KPMPOLPGHIF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define FKBLKOHDHNC_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x860270)
#define FKBLKOHDHNC_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x860250)
#define FKBLKOHDHNC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x860200)
#define FKBLKOHDHNC_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x860240)
#define FKBLKOHDHNC_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x860180)
#define FKBLKOHDHNC_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x8601C0)
#define FKBLKOHDHNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E9C150)
#define FKBLKOHDHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x860130)

inline static constexpr unsigned int FKBLKOHDHNC_TypeDefinitionIndex = 85137;

struct alignas(8) FKBLKOHDHNC
{
	static ::FKBLKOHDHNC* StaticGet_OHKEJAAEFID()
	{
		return (::FKBLKOHDHNC*)Il2CppClass::FromTypeDefinitionIndex(FKBLKOHDHNC_TypeDefinitionIndex)->GetStaticField(0x11C30);
	}
	// static const ::System::Int32 KKAEMEIMNGF = 0x0; // 0x0
	// static const ::System::Int32 IGOKCBLPNHN = 0x1; // 0x0
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x10
	::Foundation::NativeVariable_1<::KPMPOLPGHIF> NAKIMAMOMBK; // 0xA0

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::NativeVariable_1<::KPMPOLPGHIF> PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::Foundation::NativeVariable_1<::KPMPOLPGHIF>))((::PBYTE)hIl2Cpp + FKBLKOHDHNC__CTOR_OFFSET))(this, JFOCNGJBBPF, PINOEPMCMDB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKBLKOHDHNC__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_HLNNLPCAHKD_OFFSET))(this);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + FKBLKOHDHNC_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}
};
