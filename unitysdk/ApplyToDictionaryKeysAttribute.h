#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define APPLYTODICTIONARYKEYSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4116C0)

inline static constexpr unsigned int ApplyToDictionaryKeysAttribute_TypeDefinitionIndex = 24838;

class ApplyToDictionaryKeysAttribute : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APPLYTODICTIONARYKEYSATTRIBUTE__CTOR_OFFSET))(this);
	}
};
