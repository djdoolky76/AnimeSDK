#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define A1FD07435AEC60DB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18430)
#define A1FD07435AEC60DB__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18420)

inline static constexpr unsigned int A1FD07435AEC60DB_TypeDefinitionIndex = 60021;

class A1FD07435AEC60DB : public ::System::Attribute
{
public:
	::System::Single EB40DD54B9CC31AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1FD07435AEC60DB__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single A3E33A54D93E6797)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A1FD07435AEC60DB__CTOR_1_OFFSET))(this, A3E33A54D93E6797);
	}
};
