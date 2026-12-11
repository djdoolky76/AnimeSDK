#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OVERRIDABLEVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7FAD0)

inline static constexpr unsigned int OverridableValue_TypeDefinitionIndex = 15858;

class OverridableValue : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVERRIDABLEVALUE__CTOR_OFFSET))(this);
	}
};
