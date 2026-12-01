#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFGLMHADLPE.h"
#include "unitysdk/System/ValueType.h"

#define LHJBIOHMMNO_FNBNBLNDKFJ_OFFSET UNITYSDK_OFFSET(0x84CB10)
#define LHJBIOHMMNO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84CAA0)
#define LHJBIOHMMNO_GGLLGBFMBCB_OFFSET UNITYSDK_OFFSET(0x183D15C0)
#define LHJBIOHMMNO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84CAB0)
#define LHJBIOHMMNO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x84CBB0)
#define LHJBIOHMMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)

inline static constexpr unsigned int LHJBIOHMMNO_TypeDefinitionIndex = 67169;

struct alignas(4) LHJBIOHMMNO
{
	::KFGLMHADLPE EHKGOJGMJHP; // 0x10

	::System::Void _ctor(::KFGLMHADLPE& DJPNIEOBKNC)
	{
		return ((::System::Void(*)(::PVOID, ::KFGLMHADLPE&))((::PBYTE)hIl2Cpp + LHJBIOHMMNO__CTOR_OFFSET))(this, DJPNIEOBKNC);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJBIOHMMNO_GETHASHCODE_OFFSET))(this);
	}

	static ::System::Int32 GGLLGBFMBCB(::KFGLMHADLPE& DJPNIEOBKNC)
	{
		return ((::System::Int32(*)(::KFGLMHADLPE&))((::PBYTE)hIl2Cpp + LHJBIOHMMNO_GGLLGBFMBCB_OFFSET))(DJPNIEOBKNC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJBIOHMMNO_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	::System::Boolean FNBNBLNDKFJ(::LHJBIOHMMNO& BJNFCEDDJGK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHJBIOHMMNO&))((::PBYTE)hIl2Cpp + LHJBIOHMMNO_FNBNBLNDKFJ_OFFSET))(this, BJNFCEDDJGK);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJBIOHMMNO_OCBKAGJIFII_OFFSET))(this);
	}
};
