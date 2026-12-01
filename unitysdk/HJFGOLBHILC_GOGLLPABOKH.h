#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HJFGOLBHILC_GOGLLPABOKH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x82EE80)
#define HJFGOLBHILC_GOGLLPABOKH_EQUALS_OFFSET UNITYSDK_OFFSET(0x82EDF0)
#define HJFGOLBHILC_GOGLLPABOKH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82EE90)
#define HJFGOLBHILC_GOGLLPABOKH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x82EF20)
#define HJFGOLBHILC_GOGLLPABOKH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x82EF90)

inline static constexpr unsigned int HJFGOLBHILC_GOGLLPABOKH_TypeDefinitionIndex = 61771;

struct alignas(4) HJFGOLBHILC_GOGLLPABOKH
{
	::DG::Tweening::Ease OCBEIEFGMLE; // 0x10
	::System::Single CFAJOFAIPPF; // 0x14
	::System::Single AFKCMPEHHGO; // 0x18
	::System::Int32 APHFGIDHIDD; // 0x1C

	/*
	::System::Boolean Equals(::HJFGOLBHILC_GOGLLPABOKH HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJFGOLBHILC_GOGLLPABOKH))((::PBYTE)hIl2Cpp + HJFGOLBHILC_GOGLLPABOKH_EQUALS_OFFSET))(this, HNCJDLDAJNM);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HJFGOLBHILC_GOGLLPABOKH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_GOGLLPABOKH_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HJFGOLBHILC_GOGLLPABOKH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFGOLBHILC_GOGLLPABOKH_KFOEDOONLKE_OFFSET))(this);
	}
};
