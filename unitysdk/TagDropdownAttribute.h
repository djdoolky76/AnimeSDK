#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define TAGDROPDOWNATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD207030)

inline static constexpr unsigned int TagDropdownAttribute_TypeDefinitionIndex = 17621;

class TagDropdownAttribute : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGDROPDOWNATTRIBUTE__CTOR_OFFSET))(this);
	}
};
