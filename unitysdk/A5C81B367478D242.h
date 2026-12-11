#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define A5C81B367478D242__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18000)

inline static constexpr unsigned int A5C81B367478D242_TypeDefinitionIndex = 60003;

class A5C81B367478D242 : public ::System::Attribute
{
public:
	::System::Boolean E589A4F043CCB859; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5C81B367478D242__CTOR_OFFSET))(this);
	}
};
