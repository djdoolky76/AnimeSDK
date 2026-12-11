#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define A6AB57504BD7B2E0__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D177E0)
#define A6AB57504BD7B2E0__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D177F0)
#define A6AB57504BD7B2E0__CTOR_OFFSET UNITYSDK_OFFSET(0x13D177D0)

inline static constexpr unsigned int A6AB57504BD7B2E0_TypeDefinitionIndex = 59954;

class A6AB57504BD7B2E0 : public ::System::Attribute
{
public:
	::System::Single B5794758D7A1ECBC; // 0x10
	::System::Single B33C4BD2CFAB77DE; // 0x14

	::System::Void _ctor(::System::Single EE8010A1302685D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A6AB57504BD7B2E0__CTOR_OFFSET))(this, EE8010A1302685D6);
	}

	::System::Void _ctor_1(::System::Single EE8010A1302685D6, ::System::Single F67E1D639A890D3C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A6AB57504BD7B2E0__CTOR_1_OFFSET))(this, EE8010A1302685D6, F67E1D639A890D3C);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6AB57504BD7B2E0__CTOR_2_OFFSET))(this);
	}
};
