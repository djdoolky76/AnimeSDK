#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/LMNNMJJDICE_CIDPEBIFJMM.h"
#include "unitysdk/LMNNMJJDICE_GPMOFBCJKIL.h"
#include "unitysdk/PipelineCamera/Optional_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/LMNNMJJDICE_LLLPFCFBEJG.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System { class Object; }

#define LMNNMJJDICE_AMIKKBPGGDA_OFFSET UNITYSDK_OFFSET(0x6FF450)
#define LMNNMJJDICE_BBOPPJICKJA_OFFSET UNITYSDK_OFFSET(0x6FF410)
#define LMNNMJJDICE_DHIMNEMBHMM_OFFSET UNITYSDK_OFFSET(0x6FF4A0)
#define LMNNMJJDICE_EEDDEALPINJ_OFFSET UNITYSDK_OFFSET(0x6FF3F0)
#define LMNNMJJDICE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x6FF350)
#define LMNNMJJDICE_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x6FF470)
#define LMNNMJJDICE_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x6FF480)
#define LMNNMJJDICE_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x6FF3D0)
#define LMNNMJJDICE_IAHDOJJMDAN_OFFSET UNITYSDK_OFFSET(0x6FF460)
#define LMNNMJJDICE_JHNIPCHCIDD_OFFSET UNITYSDK_OFFSET(0x6FF420)
#define LMNNMJJDICE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x6FF490)
#define LMNNMJJDICE_OFADKCFLBHF_OFFSET UNITYSDK_OFFSET(0x6FF440)
#define LMNNMJJDICE_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x6FF380)
#define LMNNMJJDICE_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x6FF3C0)
#define LMNNMJJDICE_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x6FF2D0)
#define LMNNMJJDICE_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x6FF310)
#define LMNNMJJDICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D56A10)
#define LMNNMJJDICE__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF260)

inline static constexpr unsigned int LMNNMJJDICE_TypeDefinitionIndex = 41410;

struct alignas(8) LMNNMJJDICE
{
	static ::LMNNMJJDICE* StaticGet_OHKEJAAEFID()
	{
		return (::LMNNMJJDICE*)Il2CppClass::FromTypeDefinitionIndex(LMNNMJJDICE_TypeDefinitionIndex)->GetStaticField(0x10EB0);
	}
	::Foundation::NativeVariableArray_1<::System::Object*> CKPELBNDKLN; // 0x10
	::System::Byte _padding0[0x8];
	::LMNNMJJDICE_CIDPEBIFJMM AAAKFPAHFCI; // 0x20
	::System::Byte _padding1[0x4];
	::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>> EDJECBOCAAA; // 0x28
	::System::Byte _padding2[0x8];
	::System::Single MIDHDDMOGCP; // 0x38
	::System::Single EFPCOEKOGNJ; // 0x3C
	::System::Single DCEMDMBJICF; // 0x40
	::System::Byte _padding3[0x4];
	::LMNNMJJDICE_GPMOFBCJKIL EGCEFIPKCMF; // 0x48
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x60
	::System::Int32 EKPODKFKADM; // 0xF0
	::System::Byte _padding4[0x4];
	::System::Double HNOBPIAOAGA; // 0xF8

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::NativeVariableArray_1<::System::Object*> EODBFBCGLEH, ::Foundation::NativeVariableArray_1<::System::Object*> HDPCGIDHFCO, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>> BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::Foundation::NativeVariableArray_1<::System::Object*>, ::Foundation::NativeVariableArray_1<::System::Object*>, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>>))((::PBYTE)hIl2Cpp + LMNNMJJDICE__CTOR_OFFSET))(this, JFOCNGJBBPF, EODBFBCGLEH, HDPCGIDHFCO, BKEJKCDFKHE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMNNMJJDICE__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LMNNMJJDICE_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LMNNMJJDICE_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + LMNNMJJDICE_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LMNNMJJDICE_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_HLNNLPCAHKD_OFFSET))(this);
	}

	::LMNNMJJDICE_LLLPFCFBEJG EEDDEALPINJ(::System::Int32 PLLLOAOCPBG)
	{
		return ((::LMNNMJJDICE_LLLPFCFBEJG(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMNNMJJDICE_EEDDEALPINJ_OFFSET))(this, PLLLOAOCPBG);
	}

	::System::Double BBOPPJICKJA(::System::Double LHPBAGCFALE, ::System::Double CLMLHGEPLNC)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + LMNNMJJDICE_BBOPPJICKJA_OFFSET))(this, LHPBAGCFALE, CLMLHGEPLNC);
	}

	::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>> JHNIPCHCIDD()
	{
		return ((::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>>(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_JHNIPCHCIDD_OFFSET))(this);
	}

	::System::Int32 OFADKCFLBHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_OFADKCFLBHF_OFFSET))(this);
	}

	::System::Void AMIKKBPGGDA(::HJMOFABFFLM& EODBFBCGLEH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::System::Single))((::PBYTE)hIl2Cpp + LMNNMJJDICE_AMIKKBPGGDA_OFFSET))(this, EODBFBCGLEH, JIFKLPMPILA);
	}

	::System::Void IAHDOJJMDAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_IAHDOJJMDAN_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::HJMOFABFFLM& DLHGLHNOCPD)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&))((::PBYTE)hIl2Cpp + LMNNMJJDICE_FHCPOAENJDB_OFFSET))(this, DLHGLHNOCPD);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::HJMOFABFFLM& EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&))((::PBYTE)hIl2Cpp + LMNNMJJDICE_KEEAOKKEBJL_OFFSET))(this, EODBFBCGLEH);
	}

	::System::Void DHIMNEMBHMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMNNMJJDICE_DHIMNEMBHMM_OFFSET))(this, JIFKLPMPILA);
	}
};
