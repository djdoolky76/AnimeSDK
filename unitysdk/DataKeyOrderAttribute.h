#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define DATAKEYORDERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x662B330)

inline static constexpr unsigned int DataKeyOrderAttribute_TypeDefinitionIndex = 30755;

class DataKeyOrderAttribute : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DATAKEYORDERATTRIBUTE__CTOR_OFFSET))(this);
	}
};
