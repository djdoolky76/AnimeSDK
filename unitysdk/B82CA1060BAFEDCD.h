#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define B82CA1060BAFEDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x8741B00)

inline static constexpr unsigned int B82CA1060BAFEDCD_TypeDefinitionIndex = 19173;

class B82CA1060BAFEDCD : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B82CA1060BAFEDCD__CTOR_OFFSET))(this);
	}
};
