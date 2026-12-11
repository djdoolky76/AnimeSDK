#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define AD0E90065B9D1021__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1450)

inline static constexpr unsigned int AD0E90065B9D1021_TypeDefinitionIndex = 61110;

class AD0E90065B9D1021 : public ::System::Attribute
{
public:
	::System::Int32 A3E33A54D93E6797; // 0x10

	::System::Void _ctor(::System::Int32 A3E33A54D93E6797)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AD0E90065B9D1021__CTOR_OFFSET))(this, A3E33A54D93E6797);
	}
};
