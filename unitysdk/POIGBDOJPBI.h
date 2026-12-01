#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/KNBBFNPJNEO.h"
#include "unitysdk/KPMPOLPGHIF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define POIGBDOJPBI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x75E720)
#define POIGBDOJPBI_HCMKBDBCPGL_OFFSET UNITYSDK_OFFSET(0x75E8E0)
#define POIGBDOJPBI_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x75E7A0)
#define POIGBDOJPBI_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x75E960)
#define POIGBDOJPBI_IHECNOLOMDC_OFFSET UNITYSDK_OFFSET(0x75E940)
#define POIGBDOJPBI_NPAJDCFMELC_OFFSET UNITYSDK_OFFSET(0x75E920)
#define POIGBDOJPBI_OAMLNGPAMCL_OFFSET UNITYSDK_OFFSET(0x75E7C0)
#define POIGBDOJPBI_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x75E750)
#define POIGBDOJPBI_PFOMOFFOCML_OFFSET UNITYSDK_OFFSET(0x1313AFE0)
#define POIGBDOJPBI_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x75E790)
#define POIGBDOJPBI_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x75E6A0)
#define POIGBDOJPBI_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x75E6E0)
#define POIGBDOJPBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1313B790)
#define POIGBDOJPBI__CTOR_OFFSET UNITYSDK_OFFSET(0x75E530)

inline static constexpr unsigned int POIGBDOJPBI_TypeDefinitionIndex = 48373;

struct alignas(8) POIGBDOJPBI
{
	static ::POIGBDOJPBI* StaticGet_OHKEJAAEFID()
	{
		return (::POIGBDOJPBI*)Il2CppClass::FromTypeDefinitionIndex(POIGBDOJPBI_TypeDefinitionIndex)->GetStaticField(0xF6F0);
	}
	::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> LMGJFHGFBLK; // 0x10
	::System::Byte _padding0[0x8];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x20
	::Foundation::ReadOnlyNativeVariable_1<::KNBBFNPJNEO> INEDMIKLIMA; // 0xB0
	::System::Byte _padding1[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF> NAKIMAMOMBK; // 0xC0

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> GOMNHKICPGA, ::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF> PINOEPMCMDB, ::Foundation::ReadOnlyNativeVariable_1<::KNBBFNPJNEO> EADCHAFNLNP)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3>, ::Foundation::ReadOnlyNativeVariable_1<::KPMPOLPGHIF>, ::Foundation::ReadOnlyNativeVariable_1<::KNBBFNPJNEO>))((::PBYTE)hIl2Cpp + POIGBDOJPBI__CTOR_OFFSET))(this, JFOCNGJBBPF, GOMNHKICPGA, PINOEPMCMDB, EADCHAFNLNP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POIGBDOJPBI__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + POIGBDOJPBI_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + POIGBDOJPBI_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + POIGBDOJPBI_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + POIGBDOJPBI_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + POIGBDOJPBI_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + POIGBDOJPBI_HLNNLPCAHKD_OFFSET))(this);
	}

	static ::System::Void PFOMOFFOCML(::KNBBFNPJNEO& PHHDCIKMJBO, ::HJMOFABFFLM& EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::KNBBFNPJNEO&, ::HJMOFABFFLM&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + POIGBDOJPBI_PFOMOFFOCML_OFFSET))(PHHDCIKMJBO, EODBFBCGLEH, KLJNDHAENLG, PINOEPMCMDB);
	}

	::Foundation::NativeVariable_1<::UnityEngine::Vector3> OAMLNGPAMCL()
	{
		return ((::Foundation::NativeVariable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + POIGBDOJPBI_OAMLNGPAMCL_OFFSET))(this);
	}

	::System::Single HCMKBDBCPGL(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + POIGBDOJPBI_HCMKBDBCPGL_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void NPAJDCFMELC(::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3> GOMNHKICPGA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeVariable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + POIGBDOJPBI_NPAJDCFMELC_OFFSET))(this, GOMNHKICPGA);
	}

	::Foundation::NativeVariable_1<::KPMPOLPGHIF> IHECNOLOMDC()
	{
		return ((::Foundation::NativeVariable_1<::KPMPOLPGHIF>(*)(::PVOID))((::PBYTE)hIl2Cpp + POIGBDOJPBI_IHECNOLOMDC_OFFSET))(this);
	}

	::Foundation::NativeVariable_1<::KPMPOLPGHIF> ICEABOBDOHD()
	{
		return ((::Foundation::NativeVariable_1<::KPMPOLPGHIF>(*)(::PVOID))((::PBYTE)hIl2Cpp + POIGBDOJPBI_ICEABOBDOHD_OFFSET))(this);
	}
};
