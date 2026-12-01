#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CJBKOJNODGO_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x180174F0)
#define CJBKOJNODGO__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int CJBKOJNODGO_TypeDefinitionIndex = 89501;

struct alignas(4) CJBKOJNODGO
{
	::System::Int32 OMPGFFCHEDH; // 0x10

	::System::Void _ctor(::System::Int32 LKNGPNGFCIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJBKOJNODGO__CTOR_OFFSET))(this, LKNGPNGFCIF);
	}

	/*
	static ::CJBKOJNODGO BCCHMGBPBDH()
	{
		return ((::CJBKOJNODGO(*)())((::PBYTE)hIl2Cpp + CJBKOJNODGO_BCCHMGBPBDH_OFFSET))();
	}
	*/
};
