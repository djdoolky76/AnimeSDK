#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEBIIFPBBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC0C5D0)

inline static constexpr unsigned int EEBIIFPBBMI_TypeDefinitionIndex = 98304;

class EEBIIFPBBMI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBIIFPBBMI__CTOR_OFFSET))(this);
	}
};
