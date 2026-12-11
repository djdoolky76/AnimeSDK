#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SHOWASTYPEFILTERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xB479740)

inline static constexpr unsigned int ShowAsTypeFilterAttribute_TypeDefinitionIndex = 7496;

class ShowAsTypeFilterAttribute : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHOWASTYPEFILTERATTRIBUTE__CTOR_OFFSET))(this);
	}
};
