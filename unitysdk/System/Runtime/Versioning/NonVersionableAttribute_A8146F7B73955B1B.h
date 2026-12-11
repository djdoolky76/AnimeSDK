#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_VERSIONING_NONVERSIONABLEATTRIBUTE_A8146F7B73955B1B__CTOR_OFFSET UNITYSDK_OFFSET(0x147ED6F0)

namespace System::Runtime::Versioning
{
	inline static constexpr unsigned int NonVersionableAttribute_A8146F7B73955B1B_TypeDefinitionIndex = 61741;

	class NonVersionableAttribute_A8146F7B73955B1B : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_VERSIONING_NONVERSIONABLEATTRIBUTE_A8146F7B73955B1B__CTOR_OFFSET))(this);
		}
	};
}
