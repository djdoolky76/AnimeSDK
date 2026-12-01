#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MKNBDFOIGGK_KNFAJJNEIAD.h"

class MKNBDFOIGGK;

#define MJIAAKFPPON_AMBHMDAJJFK_IBFKEFMENDE_OFFSET UNITYSDK_OFFSET(0x13607F30)
#define MJIAAKFPPON_AMBHMDAJJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x13607F20)

inline static constexpr unsigned int MJIAAKFPPON_AMBHMDAJJFK_TypeDefinitionIndex = 53082;

class MJIAAKFPPON_AMBHMDAJJFK : public ::System::Object
{
public:
	::MKNBDFOIGGK* OKLOCAOCBJD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJIAAKFPPON_AMBHMDAJJFK__CTOR_OFFSET))(this);
	}

	::System::Boolean IBFKEFMENDE(::MKNBDFOIGGK_KNFAJJNEIAD NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MKNBDFOIGGK_KNFAJJNEIAD))((::PBYTE)hIl2Cpp + MJIAAKFPPON_AMBHMDAJJFK_IBFKEFMENDE_OFFSET))(this, NLIGAOIEMNM);
	}
};
