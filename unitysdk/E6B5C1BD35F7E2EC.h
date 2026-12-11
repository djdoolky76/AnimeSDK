#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define E6B5C1BD35F7E2EC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17710)
#define E6B5C1BD35F7E2EC__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17700)

inline static constexpr unsigned int E6B5C1BD35F7E2EC_TypeDefinitionIndex = 59947;

class E6B5C1BD35F7E2EC : public ::System::Attribute
{
public:
	::System::Int32 EB40DD54B9CC31AB; // 0x10
	::System::Boolean B491E7B9C030163B; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B5C1BD35F7E2EC__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 A3E33A54D93E6797, ::System::Boolean A8F7783D6C4B884B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + E6B5C1BD35F7E2EC__CTOR_1_OFFSET))(this, A3E33A54D93E6797, A8F7783D6C4B884B);
	}
};
