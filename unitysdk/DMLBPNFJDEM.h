#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJFHBMCPCIF.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/KPMPOLPGHIF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define DMLBPNFJDEM_AKJHJHBHCGL_OFFSET UNITYSDK_OFFSET(0x7A5A60)
#define DMLBPNFJDEM_CCKAOCOADPD_OFFSET UNITYSDK_OFFSET(0x7A5A80)
#define DMLBPNFJDEM_CDDBMIPECIK_OFFSET UNITYSDK_OFFSET(0x7A5A40)
#define DMLBPNFJDEM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7A59D0)
#define DMLBPNFJDEM_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x7A57F0)
#define DMLBPNFJDEM_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x7A5AC0)
#define DMLBPNFJDEM_KAEELEPLJEN_OFFSET UNITYSDK_OFFSET(0x7A5A00)
#define DMLBPNFJDEM_NPAJDCFMELC_OFFSET UNITYSDK_OFFSET(0x75E920)
#define DMLBPNFJDEM_OAMLNGPAMCL_OFFSET UNITYSDK_OFFSET(0x7A5AE0)
#define DMLBPNFJDEM_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7A5810)
#define DMLBPNFJDEM_PFOMOFFOCML_OFFSET UNITYSDK_OFFSET(0x14431C50)
#define DMLBPNFJDEM_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x7A57E0)
#define DMLBPNFJDEM_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x7A5950)
#define DMLBPNFJDEM_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x7A5990)
#define DMLBPNFJDEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14431FC0)
#define DMLBPNFJDEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7A5750)

inline static constexpr unsigned int DMLBPNFJDEM_TypeDefinitionIndex = 61844;

struct alignas(8) DMLBPNFJDEM
{
	static ::DMLBPNFJDEM* StaticGet_OHKEJAAEFID()
	{
		return (::DMLBPNFJDEM*)Il2CppClass::FromTypeDefinitionIndex(DMLBPNFJDEM_TypeDefinitionIndex)->GetStaticField(0xB030);
	}
	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> LMGJFHGFBLK; // 0x10
	::System::Byte _padding0[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> CBDFGFLFEDD; // 0x20
	::System::Byte _padding1[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF> NAKIMAMOMBK; // 0x30
	::System::Byte _padding2[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::BJFHBMCPCIF> INEDMIKLIMA; // 0x40
	::System::Byte _padding3[0x8];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x50

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> GOMNHKICPGA, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> CDCBLGHMFLF, ::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF> PINOEPMCMDB, ::Foundation::ReadOnlyNativeVariable_1<::BJFHBMCPCIF> EADCHAFNLNP)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3>, ::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF>, ::Foundation::ReadOnlyNativeVariable_1<::BJFHBMCPCIF>))((::PBYTE)hIl2Cpp + DMLBPNFJDEM__CTOR_OFFSET))(this, JFOCNGJBBPF, GOMNHKICPGA, CDCBLGHMFLF, PINOEPMCMDB, EADCHAFNLNP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMLBPNFJDEM__CCTOR_OFFSET))();
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Single KAEELEPLJEN(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_KAEELEPLJEN_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void CDDBMIPECIK(::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> CDCBLGHMFLF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_CDDBMIPECIK_OFFSET))(this, CDCBLGHMFLF);
	}

	static ::System::Void PFOMOFFOCML(::BJFHBMCPCIF& PHHDCIKMJBO, ::HJMOFABFFLM& EODBFBCGLEH, ::Foundation::Unreal::FTransform3D BBKOLIBKPOI, ::UnityEngine::Vector3 CDCBLGHMFLF, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::BJFHBMCPCIF&, ::HJMOFABFFLM&, ::Foundation::Unreal::FTransform3D, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_PFOMOFFOCML_OFFSET))(PHHDCIKMJBO, EODBFBCGLEH, BBKOLIBKPOI, CDCBLGHMFLF, OIBCAPAAPMH);
	}

	::Foundation::NativeVariable_1<::UnityEngine::Vector3> AKJHJHBHCGL()
	{
		return ((::Foundation::NativeVariable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_AKJHJHBHCGL_OFFSET))(this);
	}

	::System::Void CCKAOCOADPD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA, ::Foundation::Unreal::FTransform3D& BBKOLIBKPOI, ::UnityEngine::Vector3& CDCBLGHMFLF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::Foundation::Unreal::FTransform3D&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_CCKAOCOADPD_OFFSET))(this, MBMFEGPFAHA, BBKOLIBKPOI, CDCBLGHMFLF);
	}

	::Foundation::NativeVariable_1<::KPMPOLPGHIF> ICEABOBDOHD()
	{
		return ((::Foundation::NativeVariable_1<::KPMPOLPGHIF>(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_ICEABOBDOHD_OFFSET))(this);
	}

	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> OAMLNGPAMCL()
	{
		return ((::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_OAMLNGPAMCL_OFFSET))(this);
	}

	::System::Void NPAJDCFMELC(::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> GOMNHKICPGA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + DMLBPNFJDEM_NPAJDCFMELC_OFFSET))(this, GOMNHKICPGA);
	}
};
