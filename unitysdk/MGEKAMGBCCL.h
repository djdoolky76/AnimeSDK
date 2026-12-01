#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOKKPCLIMOB.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MGEKAMGBCCL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7001B0)
#define MGEKAMGBCCL_BDLOHOAHOMB_OFFSET UNITYSDK_OFFSET(0x11D83640)
#define MGEKAMGBCCL_DAJCPCBCFJI_OFFSET UNITYSDK_OFFSET(0x396880)
#define MGEKAMGBCCL_DNBDAHMECJK_OFFSET UNITYSDK_OFFSET(0x700250)
#define MGEKAMGBCCL_FAEJNABMJMN_OFFSET UNITYSDK_OFFSET(0x700260)
#define MGEKAMGBCCL_FIPPKLBDNHN_OFFSET UNITYSDK_OFFSET(0x3965C0)
#define MGEKAMGBCCL_FOGNPEGAEEH_OFFSET UNITYSDK_OFFSET(0x11D831E0)
#define MGEKAMGBCCL_HFPFMPGCOKH_OFFSET UNITYSDK_OFFSET(0x700170)
#define MGEKAMGBCCL_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x11D83220)
#define MGEKAMGBCCL_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x11D83440)
#define MGEKAMGBCCL_LODIDODKEEK_OFFSET UNITYSDK_OFFSET(0x700190)
#define MGEKAMGBCCL_PNLDDHDPIJP_OFFSET UNITYSDK_OFFSET(0x11D83210)
#define MGEKAMGBCCL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x700160)
#define MGEKAMGBCCL__CTOR_OFFSET UNITYSDK_OFFSET(0x700100)

inline static constexpr unsigned int MGEKAMGBCCL_TypeDefinitionIndex = 64327;

struct alignas(4) MGEKAMGBCCL
{
	static ::AOKKPCLIMOB* StaticGet__HPKHADMPPAA_k__BackingField()
	{
		return (::AOKKPCLIMOB*)Il2CppClass::FromTypeDefinitionIndex(MGEKAMGBCCL_TypeDefinitionIndex)->GetStaticField(0xE8A0);
	}
	::UnityEngine::Vector3 _MJGGJGFBDAD_k__BackingField; // 0x10
	::MoleMole::UICameraAtom _IJAPHCGNPAD_k__BackingField; // 0x1C
	::UnityEngine::Vector3 _EGKDNMMDOOG_k__BackingField; // 0x3C

	/*
	::System::Void _ctor(::MGEKAMGBCCL AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + MGEKAMGBCCL__CTOR_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_TOSTRING_OFFSET))(this);
	}

	::MoleMole::UICameraAtom HFPFMPGCOKH()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_HFPFMPGCOKH_OFFSET))(this);
	}

	static ::System::Void FOGNPEGAEEH(::AOKKPCLIMOB HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::AOKKPCLIMOB))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_FOGNPEGAEEH_OFFSET))(HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 LODIDODKEEK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_LODIDODKEEK_OFFSET))(this);
	}

	static ::AOKKPCLIMOB PNLDDHDPIJP()
	{
		return ((::AOKKPCLIMOB(*)())((::PBYTE)hIl2Cpp + MGEKAMGBCCL_PNLDDHDPIJP_OFFSET))();
	}

	/*
	static ::MGEKAMGBCCL JAAFIFPIPLL(::MGEKAMGBCCL PCFDCCAFEGO, ::MGEKAMGBCCL MDIDIAOPKEI)
	{
		return ((::MGEKAMGBCCL(*)(::MGEKAMGBCCL, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_JAAFIFPIPLL_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void DNBDAHMECJK(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_DNBDAHMECJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FIPPKLBDNHN(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_FIPPKLBDNHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FAEJNABMJMN(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_FAEJNABMJMN_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::MGEKAMGBCCL JJDFLKAMJCA()
	{
		return ((::MGEKAMGBCCL(*)())((::PBYTE)hIl2Cpp + MGEKAMGBCCL_JJDFLKAMJCA_OFFSET))();
	}
	*/

	/*
	static ::MGEKAMGBCCL BDLOHOAHOMB(::MGEKAMGBCCL PCFDCCAFEGO, ::MGEKAMGBCCL MDIDIAOPKEI)
	{
		return ((::MGEKAMGBCCL(*)(::MGEKAMGBCCL, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_BDLOHOAHOMB_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::UnityEngine::Vector3 DAJCPCBCFJI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKAMGBCCL_DAJCPCBCFJI_OFFSET))(this);
	}
};
