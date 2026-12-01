#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define HCAOJDBIAID__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE6330)

inline static constexpr unsigned int HCAOJDBIAID_TypeDefinitionIndex = 59822;

class HCAOJDBIAID : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAOJDBIAID__CTOR_OFFSET))(this);
	}
};
