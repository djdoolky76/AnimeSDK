#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define F91F36E81A922E26_A2C6BD2F1C2A8AAA_OFFSET UNITYSDK_OFFSET(0x8EBA5F0)
#define F91F36E81A922E26__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBA5E0)

inline static constexpr unsigned int F91F36E81A922E26_TypeDefinitionIndex = 21708;

class F91F36E81A922E26 : public ::System::Attribute
{
public:
	::System::Int32 AA4FF487E32AD86E; // 0x10

	::System::Void _ctor(::System::Int32 F2B2B9940910252A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F91F36E81A922E26__CTOR_OFFSET))(this, F2B2B9940910252A);
	}

	::System::Int32 A2C6BD2F1C2A8AAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F91F36E81A922E26_A2C6BD2F1C2A8AAA_OFFSET))(this);
	}
};
