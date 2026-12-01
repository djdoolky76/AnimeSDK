#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define GDPMIBEFJCD_DEFLHCBKBAC_OFFSET UNITYSDK_OFFSET(0x74E1D0)
#define GDPMIBEFJCD_DMBFOKEAIIB_OFFSET UNITYSDK_OFFSET(0x74E1B0)
#define GDPMIBEFJCD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x74E110)
#define GDPMIBEFJCD_HDENHMCFJJN_OFFSET UNITYSDK_OFFSET(0x74E1F0)
#define GDPMIBEFJCD_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x74E190)
#define GDPMIBEFJCD_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x74E140)
#define GDPMIBEFJCD_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x74E180)
#define GDPMIBEFJCD_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x74E090)
#define GDPMIBEFJCD_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x74E0D0)
#define GDPMIBEFJCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D88270)
#define GDPMIBEFJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x74DFD0)

inline static constexpr unsigned int GDPMIBEFJCD_TypeDefinitionIndex = 96236;

struct alignas(8) GDPMIBEFJCD
{
	static ::GDPMIBEFJCD* StaticGet_OHKEJAAEFID()
	{
		return (::GDPMIBEFJCD*)Il2CppClass::FromTypeDefinitionIndex(GDPMIBEFJCD_TypeDefinitionIndex)->GetStaticField(0x10CA0);
	}
	// static const ::System::Single LGPHMKJBEKC; // 0x0
	// static const ::System::Single ICADJEADECM; // 0x0
	::MLNMJOGIGBM OAIHMADCDFC; // 0x10
	::MLNMJOGIGBM DCEFHDPJOHM; // 0x14
	::MLNMJOGIGBM LEPAIMPPLFI; // 0x18
	::System::Byte _padding0[0x4];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x20
	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> DFEIFPAAEEO; // 0xB0
	::System::Byte _padding1[0x8];
	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> ECKGEFKGELM; // 0xC0
	::System::Byte _padding2[0x8];
	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> IILKICLBBFC; // 0xD0
	::System::Byte _padding3[0x8];
	::Foundation::Unreal::FName PJFIKECOHEA; // 0xE0
	::Foundation::Unreal::FName PDKCLIBAMPD; // 0xE8

	::System::Void _ctor(::MLNMJOGIGBM IOBAICKALLI, ::MLNMJOGIGBM FEFFMGLFKOM, ::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> IDLPGCDCHJA, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> DNEJPPOGFHC, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> NPINBONKGMN, ::Foundation::Unreal::FName IPDKKPKHDKI, ::Foundation::Unreal::FName FMKGDFGFCAC)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::MLNMJOGIGBM, ::GEGKBEKBOJN, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>, ::Foundation::Unreal::FName, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + GDPMIBEFJCD__CTOR_OFFSET))(this, IOBAICKALLI, FEFFMGLFKOM, JFOCNGJBBPF, IDLPGCDCHJA, DNEJPPOGFHC, NPINBONKGMN, IPDKKPKHDKI, FMKGDFGFCAC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDPMIBEFJCD__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_HLNNLPCAHKD_OFFSET))(this);
	}

	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> DMBFOKEAIIB()
	{
		return ((::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_DMBFOKEAIIB_OFFSET))(this);
	}

	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> DEFLHCBKBAC()
	{
		return ((::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_DEFLHCBKBAC_OFFSET))(this);
	}

	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> HDENHMCFJJN()
	{
		return ((::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDPMIBEFJCD_HDENHMCFJJN_OFFSET))(this);
	}
};
