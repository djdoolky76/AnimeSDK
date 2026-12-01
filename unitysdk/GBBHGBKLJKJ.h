#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define GBBHGBKLJKJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7880A0)
#define GBBHGBKLJKJ_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x788120)
#define GBBHGBKLJKJ_NBMPBNDNIEP_OFFSET UNITYSDK_OFFSET(0x788160)
#define GBBHGBKLJKJ_NGMNLCJKNME_OFFSET UNITYSDK_OFFSET(0x788140)
#define GBBHGBKLJKJ_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7880D0)
#define GBBHGBKLJKJ_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x788110)
#define GBBHGBKLJKJ_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x788020)
#define GBBHGBKLJKJ_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x788060)
#define GBBHGBKLJKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14079250)
#define GBBHGBKLJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x787F80)

inline static constexpr unsigned int GBBHGBKLJKJ_TypeDefinitionIndex = 57644;

struct alignas(8) GBBHGBKLJKJ
{
	static ::GBBHGBKLJKJ* StaticGet_OHKEJAAEFID()
	{
		return (::GBBHGBKLJKJ*)Il2CppClass::FromTypeDefinitionIndex(GBBHGBKLJKJ_TypeDefinitionIndex)->GetStaticField(0x15420);
	}
	::MLNMJOGIGBM JGKIKFMBBKF; // 0x10
	::MLNMJOGIGBM ANMEMCJPGCI; // 0x14
	::MLNMJOGIGBM EMEALICDAFI; // 0x18
	::System::Byte _padding0[0x4];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x20
	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> GPCMCLHCBPE; // 0xB0
	::System::Byte _padding1[0x8];
	::Foundation::NativeVariable_1<::UnityEngine::Vector3> EFJLKGFCKIH; // 0xC0

	::System::Void _ctor(::MLNMJOGIGBM CNAGIGDKMKN, ::MLNMJOGIGBM GPHJGHGECOI, ::MLNMJOGIGBM KFKBGOJIOKM, ::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> EPNGPJJECPA, ::Foundation::NativeVariable_1<::UnityEngine::Vector3> AFMHGIBFFCI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::MLNMJOGIGBM, ::MLNMJOGIGBM, ::GEGKBEKBOJN, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>, ::Foundation::NativeVariable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ__CTOR_OFFSET))(this, CNAGIGDKMKN, GPHJGHGECOI, KFKBGOJIOKM, JFOCNGJBBPF, EPNGPJJECPA, AFMHGIBFFCI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBBHGBKLJKJ__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_HLNNLPCAHKD_OFFSET))(this);
	}

	::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> NGMNLCJKNME()
	{
		return ((::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_NGMNLCJKNME_OFFSET))(this);
	}

	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> NBMPBNDNIEP()
	{
		return ((::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHGBKLJKJ_NBMPBNDNIEP_OFFSET))(this);
	}
};
