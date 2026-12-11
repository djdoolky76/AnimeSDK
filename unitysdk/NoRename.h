#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define NORENAME__CTOR_OFFSET UNITYSDK_OFFSET(0xA7EBB20)

inline static constexpr unsigned int NoRename_TypeDefinitionIndex = 3028;

class NoRename : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NORENAME__CTOR_OFFSET))(this);
	}
};
