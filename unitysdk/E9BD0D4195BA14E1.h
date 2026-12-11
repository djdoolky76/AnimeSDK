#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define E9BD0D4195BA14E1__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5D6A0)

inline static constexpr unsigned int E9BD0D4195BA14E1_TypeDefinitionIndex = 5468;

struct alignas(4) E9BD0D4195BA14E1
{
	::System::UInt64 A44B896FEB8EAF37; // 0x10
	::System::UInt32 A3A7DFC7114C507E; // 0x18

	::System::Void _ctor(::System::UInt64 A44B896FEB8EAF37, ::System::UInt32 A3A7DFC7114C507E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + E9BD0D4195BA14E1__CTOR_OFFSET))(this, A44B896FEB8EAF37, A3A7DFC7114C507E);
	}
};
