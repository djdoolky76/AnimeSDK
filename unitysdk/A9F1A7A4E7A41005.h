#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F585D2F9C8AFE69B.h"

#define A9F1A7A4E7A41005_AD80CAA1BA4A7051_OFFSET UNITYSDK_OFFSET(0xD1EA4D0)
#define A9F1A7A4E7A41005__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EA4C0)

inline static constexpr unsigned int A9F1A7A4E7A41005_TypeDefinitionIndex = 17597;

class A9F1A7A4E7A41005 : public ::F585D2F9C8AFE69B
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9F1A7A4E7A41005__CTOR_OFFSET))(this);
	}

	::System::Boolean AD80CAA1BA4A7051()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A9F1A7A4E7A41005_AD80CAA1BA4A7051_OFFSET))(this);
	}
};
