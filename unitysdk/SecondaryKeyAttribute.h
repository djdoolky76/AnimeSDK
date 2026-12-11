#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DataKeyOrderAttribute.h"

#define SECONDARYKEYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD2D80)

inline static constexpr unsigned int SecondaryKeyAttribute_TypeDefinitionIndex = 27034;

class SecondaryKeyAttribute : public ::DataKeyOrderAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SECONDARYKEYATTRIBUTE__CTOR_OFFSET))(this);
	}
};
