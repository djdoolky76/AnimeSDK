#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define E64C88C3445A052C__CTOR_OFFSET UNITYSDK_OFFSET(0xB49B0D0)

inline static constexpr unsigned int E64C88C3445A052C_TypeDefinitionIndex = 7555;

class E64C88C3445A052C : public ::System::Attribute
{
public:
	::System::Boolean A83386CE6FD380A4; // 0x10
	::System::Boolean A283D6EB6675A8DF; // 0x11
	::System::Boolean F938C1CE8A7242B0; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E64C88C3445A052C__CTOR_OFFSET))(this);
	}
};
