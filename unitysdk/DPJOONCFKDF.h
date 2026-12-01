#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define DPJOONCFKDF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0DF50)

inline static constexpr unsigned int DPJOONCFKDF_TypeDefinitionIndex = 83744;

class DPJOONCFKDF : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJOONCFKDF__CTOR_OFFSET))(this);
	}
};
