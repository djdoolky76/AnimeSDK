#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KENJIFBEPOA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8B20)

inline static constexpr unsigned int KENJIFBEPOA_TypeDefinitionIndex = 70861;

struct alignas(4) KENJIFBEPOA
{
	::System::Boolean KJBHBABAHIL; // 0x10
	::System::Boolean GPEKMOKDDDE; // 0x11

	::System::Void _ctor(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KENJIFBEPOA__CTOR_OFFSET))(this, GDNNCNNHOIB);
	}
};
