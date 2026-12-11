#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define E25A0056D735BDAB__CTOR_OFFSET UNITYSDK_OFFSET(0xAF28740)

inline static constexpr unsigned int E25A0056D735BDAB_TypeDefinitionIndex = 748;

class E25A0056D735BDAB : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25A0056D735BDAB__CTOR_OFFSET))(this);
	}
};
