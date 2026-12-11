#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define NOTPATCH__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6B80)

inline static constexpr unsigned int NotPatch_TypeDefinitionIndex = 13847;

class NotPatch : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOTPATCH__CTOR_OFFSET))(this);
	}
};
