#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGEKAMGBCCL.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define GNIHOJJEEHC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x77F2E0)
#define GNIHOJJEEHC_CBGIMOKNIPI_OFFSET UNITYSDK_OFFSET(0x77F390)
#define GNIHOJJEEHC_CMEEHKIIKCG_OFFSET UNITYSDK_OFFSET(0x3B5D30)
#define GNIHOJJEEHC_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x13BAD780)
#define GNIHOJJEEHC_KAEOMCLHKGE_OFFSET UNITYSDK_OFFSET(0x5C6AB0)
#define GNIHOJJEEHC_NFJAFMFPCHM_OFFSET UNITYSDK_OFFSET(0x13BAD900)
#define GNIHOJJEEHC_OFNPJGHKPMA_OFFSET UNITYSDK_OFFSET(0x77F2D0)
#define GNIHOJJEEHC_OIOFGDFEBGF_OFFSET UNITYSDK_OFFSET(0x3B6170)
#define GNIHOJJEEHC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x77F2C0)
#define GNIHOJJEEHC__CTOR_OFFSET UNITYSDK_OFFSET(0x77F240)

inline static constexpr unsigned int GNIHOJJEEHC_TypeDefinitionIndex = 39524;

struct alignas(4) GNIHOJJEEHC
{
	::MGEKAMGBCCL _AIJAKBPJJBD_k__BackingField; // 0x10
	::MoleMole::UICameraAtom _BCOBOBKHFIG_k__BackingField; // 0x48

	::System::Void _ctor(::MGEKAMGBCCL FPMAEAADIOO, ::UnityEngine::Vector3 BHGFEANAMDC)
	{
		return ((::System::Void(*)(::PVOID, ::MGEKAMGBCCL, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GNIHOJJEEHC__CTOR_OFFSET))(this, FPMAEAADIOO, BHGFEANAMDC);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_TOSTRING_OFFSET))(this);
	}

	::System::Void OFNPJGHKPMA(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_OFNPJGHKPMA_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::GNIHOJJEEHC JJDFLKAMJCA()
	{
		return ((::GNIHOJJEEHC(*)())((::PBYTE)hIl2Cpp + GNIHOJJEEHC_JJDFLKAMJCA_OFFSET))();
	}
	*/

	::MoleMole::UICameraAtom KAEOMCLHKGE()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_KAEOMCLHKGE_OFFSET))(this);
	}

	::MGEKAMGBCCL OIOFGDFEBGF()
	{
		return ((::MGEKAMGBCCL(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_OIOFGDFEBGF_OFFSET))(this);
	}

	/*
	static ::GNIHOJJEEHC NFJAFMFPCHM(::GNIHOJJEEHC BNAKFKHPKDO, ::UnityEngine::Vector3 EKJEBBNBLMH)
	{
		return ((::GNIHOJJEEHC(*)(::GNIHOJJEEHC, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_NFJAFMFPCHM_OFFSET))(BNAKFKHPKDO, EKJEBBNBLMH);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_BAFJFFOCDAC_OFFSET))(this);
	}

	::MGEKAMGBCCL CBGIMOKNIPI()
	{
		return ((::MGEKAMGBCCL(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_CBGIMOKNIPI_OFFSET))(this);
	}

	::System::Void CMEEHKIIKCG(::MGEKAMGBCCL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + GNIHOJJEEHC_CMEEHKIIKCG_OFFSET))(this, HNKPIJBBEMN);
	}
};
