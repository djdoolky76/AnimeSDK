#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define KJFJNHCKENB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7BDC0)

inline static constexpr unsigned int KJFJNHCKENB_TypeDefinitionIndex = 56621;

class KJFJNHCKENB : public ::UnityEngine::PropertyAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFJNHCKENB__CTOR_OFFSET))(this);
	}
};
