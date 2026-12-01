#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define GDAMAHKBFII__CTOR_OFFSET UNITYSDK_OFFSET(0x19897CD0)

inline static constexpr unsigned int GDAMAHKBFII_TypeDefinitionIndex = 80556;

class GDAMAHKBFII : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDAMAHKBFII__CTOR_OFFSET))(this);
	}
};
